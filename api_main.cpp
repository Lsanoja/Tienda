
#define _WIN32_WINNT 0x0A00

#include "httplib.h"
#include "BrandManager.h"
#include "Brand.h"
#include <iostream>
#include <string>
#include <vector>
#include <sstream>

std::string escapeJson(const std::string& s) {
    std::string out;

    for (char c : s) {
        if (c == '"') out += "\\\"";
        else if (c == '\\') out += "\\\\";
        else out += c;
    }

    return out;
}

std::string extractJsonField(const std::string& body, const std::string& key) {
    std::string pattern = "\"" + key + "\"";

    size_t pos = body.find(pattern);
    if (pos == std::string::npos) return "";

    pos = body.find(':', pos);
    if (pos == std::string::npos) return "";

    size_t startQuote = body.find('"', pos + 1);
    if (startQuote == std::string::npos) return "";

    size_t endQuote = body.find('"', startQuote + 1);
    if (endQuote == std::string::npos) return "";

    return body.substr(startQuote + 1, endQuote - startQuote - 1);
}

int main() {

    BrandManager brandManager;
    brandManager.loadBrandFromCSV();

    httplib::Server svr;

    svr.set_mount_point("/", "./web");

    // GET: Return all brands as JSON
    svr.Get("/api/brands", [&](const httplib::Request& req, httplib::Response& res) {

        auto brands = brandManager.showAllBrand();

        std::ostringstream json;
        json << "[";

        for (size_t i = 0; i < brands.size(); i++) {

            if (i > 0) json << ",";

            json << "{"
                << "\"id\":" << brands[i].getBrandId() << ","
                << "\"name\":\"" << escapeJson(brands[i].getBrandName()) << "\","
                << "\"created_at\":\"" << escapeJson(brands[i].getCreatedAt()) << "\","
                << "\"active\":" << (brands[i].getIsActive() ? "true" : "false")
                << "}";
        }

        json << "]";

        res.set_content(
            json.str(),
            "application/json; charset=utf-8"
        );
        });

    // POST: Add new brand and save it to CSV
    svr.Post("/api/brands", [&](const httplib::Request& req, httplib::Response& res) {

        std::string name = extractJsonField(req.body, "name");
        std::string createdAt = extractJsonField(req.body, "created_at");

        if (name.empty() || createdAt.empty()) {

            res.status = 400;

            res.set_content(
                "{\"error\":\"name and created_at required\"}",
                "application/json"
            );

            return;
        }

        brandManager.addBrand(name.c_str(), createdAt.c_str());
        brandManager.saveBrandToCSV();

        res.status = 201;

        res.set_content(
            "{\"status\":\"created\"}",
            "application/json"
        );
        });

    //PUT: Modify brand name by ID and save to CVS
    svr.Put(R"(/api/brands/(\d+))", [&](const httplib::Request& req, httplib::Response& res) {
        int id = std::stoi(req.matches[1]);
        std::string newName = extractJsonField(req.body, "name");

        if (newName.empty()) {
            res.status = 400;
            res.set_content("Invalid request body", "text/plain");
                return;
        }

        if (!brandManager.modifyBrand(id, newName.c_str())) {
            res.status = 404;
            res.set_content("Brand not found", "text/plain");
                return;
        }

        brandManager.saveBrandToCSV();
        res.status = 200;
        res.set_content("Brand modified successfully", "text/plain");
        });


    //PATCH: lOGICAL DELETE (SET IS_ACTIVE =FALSE) by ID and save to CSV
    svr.Patch(R"(/api/brands/(\d+)/deactivate)", [&](const httplib::Request& req, httplib::Response& res) {
        int id = std::stoi(req.matches[1]);

        if(!brandManager.deleteBrand(id)) {
            res.status=404;
            res.set_content("{\"error\":\"brand not found\"}", "application/json");
            return;
        }
        brandManager.saveBrandToCSV();
        res.status = 200;
        res.set_content("{\"status\":\"deactivated\"}", "application/json");
});

    // Start server
    std::cout << "Server running http://localhost:8080\n";

    svr.listen("0.0.0.0", 8080);

    return 0;
}

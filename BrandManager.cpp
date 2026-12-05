#include "BrandManager.h"
#include <iostream>
#include <fstream>
#include <sstream>
#include <string>

using namespace std;

// LOAD BRAND FROM CVS
void BrandManager::loadBrandFromCSV() {
    BrandList.clear();
    ifstream file(BrandFileName);
    if (!file.is_open()) {
        cout << "File not Found" << endl;
        return;
    }
    string line;
    getline(file, line);
    while (getline(file, line)) {
        if (line.empty()) {
            continue;
        }
        stringstream ss(line);
        string idStr, name, date, activeStr;

        getline(ss, idStr, ',');
        getline(ss, name, ',');
        getline(ss, date, ',');
        getline(ss, activeStr, ',');

        if (!idStr.empty()) {
            int id = stoi(idStr);
            

            while (!activeStr.empty() && (activeStr.back() == '\r' || activeStr.back() == '\n')) {
                activeStr.pop_back();
            }
            bool activo = (activeStr == "true" || activeStr == "1");

            Brand tempBrand(id, name.c_str(), date.c_str(), activo);
            BrandList.push_back(tempBrand);
        }
    }
    file.close();
        cout << "Brands load successfully" << endl;

}

// SAVES CHANGES 
void BrandManager::saveBrandToCSV() {
    ofstream file(BrandFileName);
    if (!file.is_open()) {
        cout << "Error to open the file " << BrandFileName << endl;
        return;
    }
    file << "brand_id,brand_name,created_at,is_active\n";

    // CORREGIDO: Eliminados los espacios y caracteres invisibles corruptos
    for (const auto& brand : BrandList) {
        file << brand.getBrandId() << ","
            << brand.getBrandName() << ","
            << brand.getCreatedAt() << ","
            << (brand.getIsActive() ? "true" : "false") << "\n";
    }
    file.close();
    cout << "Changes saved successfully" << endl;
}

// SHBRANDSOW ACTIVE 
void BrandManager::showActiveBrand() const {
    cout << "\n--- LIST OF ACTIVE MARKS ---\n";
    int count = 0;

    for (const auto& brand : BrandList) {
        if (brand.getIsActive()) {
            brand.showBrand();
            count++;
        }
    }

    if (count == 0) {
        cout << "There are no active marks." << endl;
    }
}

// ADD BRANDS
void BrandManager::addBrand(const char* name, const char* date) {
    /*for (auto& brand : BrandList) {
        if (brand.getBrandId() == id) {
            cout << "A Brand with the ID " << id << " already exists." << endl;
            return;
        }
    }*/

    int autoId = GetNextId();

    // CORREGIDO: Ahora el método realmente inserta la marca en el vector
    Brand newBrand(autoId, name, date, true);
    BrandList.push_back(newBrand);
    cout << "Brand '" << name << "' added successfully." << endl;
}

// SEARCH BRAND FOR ID
void BrandManager::searchBrandForId(int id) const {
    cout << "\n--- Searching Brand for ID : " << id << " ---\n";
    for (const auto& brand : BrandList) {
        if (brand.getBrandId() == id) {
            brand.showBrand();
            return;
        }
    }
    cout << " Brand with the ID " << id << " was not found." << endl;
}

// MODIFY BRAND 
bool BrandManager::modifyBrand(int id, const char* newName) {
    if (!newName || newName[0] == '\0')
    {
        return false;
    }

    for (auto& brand : BrandList) {
        if (brand.getBrandId() == id) {
                brand.setBrandName(newName);
                cout << "Brand Updated" << endl;
                return true;
            }
    }
    cout << " Brand with the ID " << id << " was not found." << endl;
    return false;
}

// DELETE BRAND
bool BrandManager::deleteBrand(int id) {
        for (auto& brand : BrandList) {
        if (brand.getBrandId() == id) {
            brand.setBrandIsActive(false);
            return true;
        }
    }
    cout << " Brand with the ID " << id << " was not found." << endl;
    return false;
}

/*void BrandManager::showAllBrand() const
{
    for (const auto& Brand : BrandList)
    {
        Brand.showBrand();
    }
}
*/

int BrandManager::GetNextId() const {
    if (BrandList.empty()) {
        cout << "The file is empty" << endl;
        return 1;
    }
    int maxId = 0;
    for (const auto& Brand : BrandList) {
        if (Brand.getBrandId() > maxId) {
            maxId = Brand.getBrandId();
        }
    }
    return maxId + 1;
}

vector<Brand> BrandManager::showAllBrand() const {
    return BrandList;
}

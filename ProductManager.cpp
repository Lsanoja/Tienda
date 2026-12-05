#include "ProductManager.h"
#include "algorithm"
#include <cstdlib>
#include <cstring>
#include <fstream>
#include <sstream>
#include <cctype>

namespace {
	//Remove \r and \n
	std::string trimCR(const std::string& s) {
		if (!s.empty() && s.back() == '\r') {
			return s.substr(0, s.size() - 1);
		}
		return s;
	}
	// Remove \r and back in capital letter CHECK
	bool parseBoolField(const std::string& raw) {
		std::string v = trimCR(raw);
		for(char& c :  v) {
			c = static_cast<char>(std::toupper(static_cast<unsigned char>(c)));
		}
		return (v == "TRUE" || v == "1" || v == "YES");
	}

	// Empty text
	int parseIntSafe(const std::string& raw, int fallback = 0) {
		std::string v = trimCR(raw);
		if (v.empty()) return fallback;
			return std::atoi(v.c_str());
	}

	double parseDoubleSafe(const std::string& raw, double fallback = 0.0) {
		std::string v = trimCR(raw);
		if (v.empty()) return fallback;
		return std::atof(v.c_str());
	}

}

ProductManager::ProductManager(const std::string& fileName)
	: _fileName(fileName) {}

bool ProductManager::loadFromCSV() {
	std::ifstream file(_fileName);
	if (!file.is_open()) {
		return false;
	}
	productList.clear();
	std::string line;
	bool isHeader = true;

	while (std::getline(file, line)) {
		line = trimCR(line);
		if (line.empty()) continue;

		if (isHeader) {
			isHeader = false;
				continue;
		}

	//CVS format
	std::stringstream ss(line);
	std::string col[9];
	for (int i = 0; i < 9; ++i) {
	std::getline(ss, col[i], ',');
	col[i] = trimCR(col[i]);
	}

	Product p;
	p.setProductId(parseIntSafe(col[0]));
	p.setProductName(col[1].c_str());
	p.setBrandId(parseIntSafe(col[2], 0));
	p.setCategoryId(parseIntSafe(col[3], 0));
	p.setPurchasePrice(parseDoubleSafe(col[4], 0.0));
	p.setStock(parseIntSafe(col[5], 0));
	p.setIsActive(parseBoolField(col[6]));

	productList.push_back(p);
}
return true;
}


bool ProductManager::saveChangesToCSV() const {
	std::ofstream file(_fileName, std::ios::trunc);
	if (!file.is_open()) {
		return false;
	}

	file << "product_id,product_name,brand_id,category_id,purchase_price,min_stock,is_active,created_at,updated_at\n";
		for (const auto& p : productList) {
			file << p.getProductId() << ","
				<< p.getProductName() << ","
				<< p.getBrandId() << ","
				<< p.getCategoryId() << ","
				<< p.getPurchasePrice() << ","
				<< p.getStock() << ","
				<< (p.getIsActive() ? "TRUE" : "FALSE") << ","
				<< ","
				<< "\n";
		}
	return file.good();
}

int ProductManager::getNextId() const {
	int maxId = 0;
	for (const auto& p : productList) {
		if (p.getProductId() > maxId) {
			maxId = p.getProductId();
		}
	}
	return maxId + 1;
}
bool ProductManager::addProduct( Product  product) {
	/*if (product.getProductId() <= 0 || searchProductById(product.getProductId()) != nullptr) {
	return false;
	}
	productList.push_back(product);
	return true;
	*/
	product.setProductId(getNextId());
	productList.push_back(product);
	return true;
}
	
bool ProductManager::modifyProduct(int id, const char* newName) {
	if (!newName || newName[0] == '\0')
	return false;

	for (auto& p : productList) {
		if (p.getProductId() == id) {
		p.setProductName(newName);
		return true;
	}
	}
	return false;
	}

		bool ProductManager::deleteProduct(int id) {
			for (auto& p : productList) {
				if (p.getProductId() == id) {
					p.setIsActive(false);
					return true;
				}
			}
			return false;
		}

		const std::vector<Product>& ProductManager::getAllProduct() const {
			return productList;
		}

const Product* ProductManager::searchProductById(int id) const {
for (const auto& p : productList) {
if (p.getProductId() == id) {
	return &p;
}
}
return nullptr;
}
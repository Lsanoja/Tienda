#include <iostream>
#include <fstream>
#include <sstream>
#include <cstring>
#include <string>
#include "CustomerPriceManager.h"
#include <algorithm>
using namespace std;

void CustomerPriceManager::loadCustomerPriceFromCSV() {
	customerPricesList.clear();
	ifstream file(fileName);
	if (!file.is_open()) {
		cout << "Error Opening file: " << fileName << endl;
		return;
	}

	string line;
	getline(file, line);

	while (getline(file, line)) {
		if (line.empty()) continue;
		if (!line.empty() && line.back() == '\r') {
			line.pop_back();
		}


		stringstream ss(line);
		string customer_id, product_id, purchase_price, discount_percent, customer_price, is_active;

		getline(ss, customer_id, ',');
		getline(ss, product_id, ',');
		getline(ss, purchase_price, ',');
		getline(ss, discount_percent, ',');
		getline(ss, customer_price, ',');
		getline(ss, is_active, ',');

		if (!customer_id.empty()) {
			try {
				int id  = stoi(customer_id);
				int pid = stoi(product_id);
                double pp = stod(purchase_price);
                int dp = stoi(discount_percent);
                double cp = stod(customer_price);
                bool ia = (is_active == "1" || is_active == "true" || is_active == "true\r");

                CustomerPrice tempCustomerPrice(id, pid, pp, dp, cp, ia);
                customerPricesList.push_back(tempCustomerPrice);
			}
			catch (const std::invalid_argument& e) {
				cout << "Invalid argument: " << e.what() << endl;
			}
		}
	}
	file.close();
	cout << "Customer List price has been successfully loaded" << endl;
}

void CustomerPriceManager::saveCustomerPriceToCSV() {
    ofstream file(fileName);
	if (!file.is_open()) {
        cout << "Error Opening file: " << fileName << endl;
        return;
    }
	file << "customer_id,product_id,purchase_price,discount_percent,customer_price,is_active" << endl;
	 for (auto customerPrice : customerPricesList) {
		file << customerPrice.getCustomerId() << ","
			 << customerPrice.getProductId() << ","
			 << customerPrice.getPurchasePrice() << ","
			 << customerPrice.getDiscountPercent() << ","
			 << customerPrice.getCustomerPrice() << ","
			 << customerPrice.getIsActive() << endl;
	}
	 file.close();
	 cout << "Customer Price List has been successfully saved" << endl;
}

void CustomerPriceManager::searchCustomerPriceForId(int customerId)const {
	cout << "\n=== All products for Customer ID: " << customerId << "==="<< endl;
	bool foundAny = false;

    for (const auto & customerPrice : customerPricesList) {
		foundAny = true;
		if (customerPrice.getCustomerId() == customerId) {
			cout << "Customer Price found: " << endl;
			cout << "Customer Id: "<<customerPrice.getCustomerId() 
				<< " Product ID: "<<customerPrice.getProductId()
				<< endl;
		}
	}
	if (!foundAny) {
		cout << "No Customer Price found for Customer ID: " << customerId << endl;
	}
	cout << "Customer ID " << customerId << " not found" << endl;
}

void CustomerPriceManager::addCustomerPrice(int customerId, int productId, double purchasePrice, int discountPercent, double customerPrice, bool isActive) { 
}
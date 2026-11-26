#include "StoreManager.h"
#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
#include <algorithm>

using namespace std;

void StoreManager::loadStoreFromCSV() {
	StoresList.clear();
	ifstream cvsFile("STORES.csv");

	if (!cvsFile.is_open()) {
		cout << "Error opening file" << endl;
		return;
	}

	string line;
	getline(cvsFile, line);


	while (getline(cvsFile, line)) {
		if (!line.empty() && line.back() == '\r') {
			line.pop_back();
		}
		
		if (line.empty()) {
			continue;
		}

		stringstream ss(line);
		string idStr, addressStr, phoneStr, emailStr, createdStr, activeStr;

		getline(ss, idStr, ',');
		getline(ss, addressStr, ',');
		getline(ss, phoneStr, ',');
		getline(ss, emailStr, ',');
		getline(ss, createdStr, ',');
		getline(ss, activeStr, ',');

		if (!idStr.empty()) {

			int id = stoi(idStr);
			bool active = (activeStr == "true" || activeStr == "1" || activeStr == "TRUE");

			Date createdDate = { 0,0,0 };
			stringstream dateSS(createdStr);
			string dayStr, monthStr, yearStr;

			if (getline(dateSS, dayStr, '/') && getline(dateSS, monthStr, '/') && getline(dateSS, yearStr, '/')) {
				createdDate.day = stoi(dayStr);
                createdDate.month = stoi(monthStr);
                createdDate.year = stoi(yearStr);
			}

			Store tempStore(id, addressStr.c_str(), phoneStr.c_str(), emailStr.c_str(), createdDate, active);
			StoresList.push_back(tempStore);
		}
	}
		cvsFile.close();
		cout << "Stores loaded from CSV" << endl;
	}

void StoreManager::saveStoreToCSV() {
	ofstream csvFile("STORES.csv");
	if (!csvFile.is_open()) {
		cout << "Error opening file" << endl;
		return;
	}
	csvFile << "id,address,phone,email,created,active" << endl;
	for (auto& store : StoresList) {
		//agregamos la siguiente linea 
        Date date = store.getStoreCreated_at();
		csvFile << store.getStoreId() << ","
			<< store.getStoreAddress() << ","
			<< store.getStorePhone() << ","
			<< store.getStoreEmail() << ","
			<< date.day << "/" << date.month << "/" << date.year << ","
			<< (store.getStore_is_active() ? "true" : "false") << "\n";
	}

	csvFile.close();
	cout << "Stores saved to CSV" << endl;
}

void StoreManager::showActiveStores() const {
cout << "\nActive Stores:\n" << endl;
int count = 0;
for (const auto& store : StoresList) {
	if (store.getStore_is_active()) {
		store.ShowStore();
		count++;
	}
}
if (count == 0) {
	cout << "No active stores found." << endl;
}
}

void StoreManager::addStore(const Store& store) {
cout << "Adding store..." << endl;
Store tempStore = store;
tempStore.setStoreId(GetNextId());
StoresList.push_back(tempStore);
cout << "Store" << tempStore.getStoreId() << " added successfully." << endl;
}

void StoreManager::searchStoreForId(int id) const {
	cout << "\n--- SEARCH STORE BY ID ---\n";
	cout << "Searching store for ID " << id << "..." << endl;

for (const auto & store : StoresList){
if(store.getStoreId() == id)
{
store.ShowStore();
return;
}
}
cout << "Store wiht ID " << id << " not found." << endl;
}

void StoreManager::modifyStore(int id) {
	cout << "Modify Store" << endl;
	for (auto& store : StoresList) {
		if (store.getStoreId() == id) { 
			cout << "Store found, Enter new details " << endl;
			store.loadDetailFromConsole();
			store.setStoreId(id);

			cout << "Store modified Successfully" << endl;
			return;
		}
	}
	cout << "Store with ID " << id << " not found." << endl;
}

void StoreManager::deleteStore(int id)  {
	
		for (auto& store : StoresList) {
			if (store.getStoreId() == id) {
				store.setStore_is_active(false);
				cout << "Store" << store.getStoreId() << " deleted successfully." << endl;
				return;
			}
		}
		cout << "Employee with the ID" << id << " not found." << endl;
	}

//void StoreManager::showAllStores() const {}

//int StoreManager::getStoreId() const {}


int StoreManager::GetNextId() const {
	if (StoresList.empty()) {
		cout << "The File is empty" << endl;
		return 1;
	}
	int maxId = 0;
	for (const auto& store : StoresList) {
		if (store.getStoreId() > maxId) {
			maxId = store.getStoreId();
		}
	}
	return maxId + 1;
}
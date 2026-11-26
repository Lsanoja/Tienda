#include <iostream>
#include <fstream>
#include <cstring>
#include <string>
#include "CustomerManager.h"
#include <algorithm>
#include <sstream>


using namespace std;

//CHARGE FROM CSV
void CustomerManager::LoadFromCSV() {
	CustomerList.clear();
	ifstream file(filename);
	if (!file.is_open()) {
		cout << "Error opening file" << endl;
		return;
	}

	string linea;
	getline(file, linea);
	while (getline(file, linea)) {
		if (linea.empty()) {
			continue;
		}
		stringstream ss(linea);
		string idStr,NickNameStr,FirstNameStr, LastNameStr, EmailStr, PhoneStr, AddressStr,OpenAccountStr,activeStr;
		getline(ss, idStr, ',');
		getline(ss, NickNameStr, ',');
		getline(ss, FirstNameStr, ',');
		getline(ss, LastNameStr, ',');
		getline(ss, EmailStr, ',');
		getline(ss, PhoneStr, ',');
		getline(ss, AddressStr, ',');
		getline(ss, OpenAccountStr, ',');
		getline(ss, activeStr, ',');

		if (!idStr.empty()) {
			try {
				int id = stoi(idStr);
				bool active = (activeStr == "1" || activeStr == "true" || activeStr == "1\r");
								
				Date accountDate = { 0,0,0 };

				if (!OpenAccountStr.empty()) { 
					stringstream dateStream(OpenAccountStr);
					string dStr, mStr, yStr;
					if (getline(dateStream, dStr, '/')) {
						if (getline(dateStream, mStr, '/')) {
							if (getline(dateStream, yStr)) {
								accountDate.day = stoi(dStr);
								accountDate.month = stoi(mStr);
								accountDate.year = stoi(yStr);
							}
						}
					}
				
				}
				Customer tempCustomer(
					id,
					NickNameStr.c_str(),
					FirstNameStr.c_str(),
					LastNameStr.c_str(),
					EmailStr.c_str(),
					PhoneStr.c_str(),
					AddressStr.c_str(),
					accountDate,					
					active);
				CustomerList.push_back(tempCustomer);
			}
			catch (const invalid_argument& e) {
				cout << "Warning: Invalid ID format in line: " << linea << endl;
			}
			catch (const out_of_range& e) {
				cout << "Warning: Invalid date format in line: " << linea << endl;
			}
		}
	}
	file.close();
	cout << "Customer loaded successfully" << endl;
}
void CustomerManager :: SaveChangeToCSV()
{
	ofstream file(filename);
if (!file.is_open()) {
	cout << "Error opening the file" << filename << endl;
	return;
}
file << "id,nickName,firstName,lastName,email,phone,address,openAccountDate,active" << endl;
for (auto& Customer : CustomerList) {
	file << Customer.getCustomerId() << ","
		<< Customer.getCustomerNickName() << ","
		<< Customer.getCustomerFirstName() << ","
		<< Customer.getCustomerLastName() << ","
		<< Customer.getCustomerEmail() << ","
		<< Customer.getCustomerPhone() << ","
		<< Customer.getCustomerAddress() << ","
		<< Customer.getCustomerOpenAccountDate().day << "/"
		<< Customer.getCustomerOpenAccountDate().month << "/"
		<< Customer.getCustomerOpenAccountDate().year << ","
		<< Customer.getCustomerAccountisActive() << endl;
}
file.close();
cout << "Customer saved successfully" << endl;
}

//---CRUD--- CREATE, READ, UPTADE, DETELE
void CustomerManager::ShowActiveCustomer() const {
	cout << "--- SHOW ACTIVE CUSTOMER ---" << endl;
	int count = 0;
	for (const auto& Customer : CustomerList) {
		if (Customer.getCustomerAccountisActive()) {
			Customer.showCustomer();
			count++;
		}
	}
	if (count == 0) {
		cout << "No active customer found." << endl;
	}
}

void CustomerManager::AddCustomer
(int id,const char* Nickname,const char* FirstName,const char* LastName,const char* Email,const char* Phone,const char* Address,Date OpenAccountDate,bool AccountisActive)

{
	//First Check if the ID is already in the system
	for (auto& Customer : CustomerList) {
		if (Customer.getCustomerId() == id) {
			cout << "Customer with ID " << id << " already exists." << endl;
			return;
		}
	}

	Customer newCustomer(id, Nickname, FirstName, LastName, Email, Phone, Address, OpenAccountDate, AccountisActive);
	CustomerList.push_back(newCustomer);
	cout << "Customer " << Nickname << " added successfully" << endl;
}
void CustomerManager::SearchCustomerForId(int id) const {
	cout << "--- SEARCH CUSTOMER FOR ID ---" << endl;
	for (const auto& Customer : CustomerList) {
		if (Customer.getCustomerId() == id) {
			Customer.showCustomer();
			return;
		}
	}
}
void CustomerManager::ModifyCustomer(int id, const char* newName) {
	for (auto& Customer : CustomerList)
	{
		if (Customer.getCustomerId() == id) {
			cout << "--- MODIFY CUSTOMER ---" << endl;
			cout << "Current customer information:" << endl;
			Customer.showCustomer();
			cout << "Enter new customer information:" << endl;
			Customer.setCustomerNickName(newName);
			cout << "Customer" << newName << " modified successfully." << endl;
			return;

		}
	}

}
void CustomerManager::ShowAllCustomer() const {
	for (const auto& Customer : CustomerList) {
		Customer.showCustomer();
	}
}
void CustomerManager::DeleteCustomer(int id)
{
	for (auto& Customer : CustomerList) {
		if (Customer.getCustomerId() == id){
		Customer.setCustomerAccountisActive(false);
		cout<<"Customer "<<Customer.getCustomerNickName()<<" deleted successfully."<<endl;
		return;
}
	}
	/*for (auto it = CustomerList.begin(); it != CustomerList.end(); ++it)
	{
		if (it->getCustomerId() == id)
		{
			CustomerList.erase(it);
			cout << "Customer deleted successfully." << endl;
			return;
		}
	}
	cout << "Customer not found." << endl;
	*/

}

/*
//CONSTRUCTOR 
CustomerManager::CustomerManager(const char* fileName)
{ 
	strcpy_s(_fileName,100,fileName);
}


//---CRUD BASICO---
bool CustomerManager::save(Customer customer)
{
	ofstream outputFile(_fileName,ios::app);
	if (!outputFile.is_open())return false;
	
	outputFile << customer.getCustomerId()
		<< "," << customer.getCustomerFirtsName()
		<< "," << customer.getCustomerLastName()
		<< "," << customer.getCustomerNickName()
		<< "," << customer.getCustomerPhone()
		<< "," << customer.getCustomerEmail()
		<< "," << customer.getCustomerAddress()
		<< "," << customer.getCustomerOpenAccountDate().day << "/" << customer.getCustomerOpenAccountDate().month << "/" << customer.getCustomerOpenAccountDate().year
		<< "," << customer.getCustomerAccountisActive() << endl;
			outputFile.close();
        return true;
}

bool CustomerManager::update(Customer customer)
{
	ifstream file (_fileName);
	ofstream tempFile("temp.txt");

	if (!file.is_open() || !tempFile.is_open()) {
		if (file.is_open()) file.close();
		if(tempFile.is_open()) tempFile.close();
		cout << "Problem with opening files" << endl;
		return false;
	}
	string line;
	bool found = false;

    while (getline(file, line)) {
		if (line.empty()) continue;

		int currentId = stoi(line.substr(0, line.find(',')));
        if (currentId == customer.getCustomerId()) {
				tempFile << customer.getCustomerId() << ","<< customer.getCustomerFirtsName() << ","<< customer.getCustomerLastName() << ","<< customer.getCustomerNickName() << ","<< customer.getCustomerPhone() << ","<< customer.getCustomerEmail() << ","<< customer.getCustomerAddress() << ","<< customer.getCustomerOpenAccountDate().day << "/" << customer.getCustomerOpenAccountDate().month << "/" << customer.getCustomerOpenAccountDate().year << ","<< customer.getCustomerAccountisActive() << endl;
				found= true;
			}
		else {
			tempFile << line << endl;
        }
    }
	file.close();
	tempFile.close();
	remove(_fileName);
    rename("temp.txt", _fileName);
	return found;
}

void CustomerManager::listAll() {
	ifstream file(_fileName);
	if (!file.is_open()) {
		cout << "Error opening the file" << endl;
		return;
	}
	string linea;
	cout << "--- SHOW SINCE CSV ---" << endl;
	while (getline(file, linea)) {
		cout << linea << endl;
	}
	file.close();
}


*/


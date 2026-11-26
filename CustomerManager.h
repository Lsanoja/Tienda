#ifndef CUSTOMERMANAGER_H
#define CUSTOMERMANAGER_H 
#include <vector>
#include "Customer.h"
using namespace std;


class CustomerManager
{
private:
	vector<Customer> CustomerList;
	const char* filename = "CUSTOMER.CSV";
public:
	void LoadFromCSV();
	void SaveChangeToCSV();
	//---CRUD--- CREATE, READ, UPTADE, DETELE
	void ShowActiveCustomer() const;
	void AddCustomer(int id, const char* Nickname, const char* FirstName, const char* LastName, const char* Email, const char* Phone, const char* Address, Date OpenAccountDate, bool AccountisActive);
	void SearchCustomerForId(int id) const;
	void ModifyCustomer(int id, const char* newName);
	void ShowAllCustomer() const;
	void DeleteCustomer(int id);
};



//DIFFERENT VERSION 
/*class CustomerManager
{
private:
	char _fileName[100];

public:
	CustomerManager() = default;
	CustomerManager(const char* filename);

	//--CRUD-- (create,read,update,delete)
	bool save(Customer customer);
    bool update(Customer customer);
    bool deleteLogically(int id);

	//Search List
    void listAll();

	//---VALIDATION AND AUTOMATIZATION
	int getNextId();

};
*/
#endif
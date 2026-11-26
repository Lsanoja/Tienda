#ifndef CUSTOMER_H
#define CUSTOMER_H

#include<iostream>
#include <cstring>
#include "Date.h"
using namespace std;

class Customer { 
private:
    int customerId;
    char customerNickName[50];
    char customerFirstName[50];
    char customerLastName[50];
    char customerEmail[50];
    char customerPhone[20];
    char customerAddress[100];
    Date customerOpenAccountDate;
    bool customerAccountisActive;

public:
    Customer();
        Customer (
        int customer_Id,
        const char* customer_NickName,
        const char* customer_FirstName,
        const char* customer_LastName,
        const char* customer_Email,
        const char* customer_Phone,
        const char* customer_Address,
        Date customer_OpenAccountDate,
        bool customer_AccountisActive
    );

    //SETTLER
        void setCustomerId(int id);// { customerId = id; }
        void setCustomerNickName(const char* nickName);// { strcpy_s(customerNickName, sizeof(customerNickName), nickName); }
        void setCustomerFirstName(const char* name);// { strcpy_s(customerFirstName, sizeof(customerFirstName), name); }
        void setCustomerLastName(const char* name);// { strcpy_s(customerLastName, sizeof(customerLastName), name); }
        void setCustomerEmail(const char* email);// { strcpy_s(customerEmail, sizeof(customerEmail), email); }
        void setCustomerPhone(const char* phone);// { strcpy_s(customerPhone, sizeof(customerPhone), phone); }
        void setCustomerAddress(const char* address);// { strcpy_s(customerAddress, sizeof(customerAddress), address); }
        void setCustomerOpenAccountDate(Date date);// { customerOpenAccountDate = date; }
        void setCustomerAccountisActive(bool active);// { customerAccountisActive = active; }

    //GETTLER
        int getCustomerId() const;// { return customerId; }
        const char* getCustomerNickName();// { return customerNickName; }
        const char* getCustomerFirstName();// { return customerFirstName; }
        const char* getCustomerLastName();// { return customerLastName; }
        const char* getCustomerEmail();// { return customerEmail; }
        const char* getCustomerPhone();// { return customerPhone; }
        const char* getCustomerAddress();// { return customerAddress; }
        Date getCustomerOpenAccountDate();// { return customerOpenAccountDate; }
        bool getCustomerAccountisActive() const;// { return customerAccountisActive; }

    //CRUD
    void loadFromConsole();
    void showCustomer() const;
 };
#endif






//Firts Version using a Static 
/*#ifndef CUSTOMER_H
#define CUSTOMER_H

#include <iostream>
#include <string>
#include <fstream>
using namespace std;

class customer
{

private:
static const int MAX_CUSTOMERS =100;
string companiesCustomers[MAX_CUSTOMERS], namesCustomers[MAX_CUSTOMERS], mailCustomers[MAX_CUSTOMERS], phoneCustomers[MAX_CUSTOMERS], zipCodeCustomers[MAX_CUSTOMERS];
static int initial;

public:


void inputInfo();

void displayInfo();

void saveInfo();

void incrementInitial ();

void searchInfo();
};



#endif // CUSTOMER_H
*/


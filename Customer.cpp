#include <iostream>
#include "Customer.h"
#include <cstring>

using namespace std;
//CONSTRUCTOR
Customer::Customer() {
    customerId = 0;
    customerNickName[0] = '\0';
    customerFirstName[0] = '\0';
    customerLastName[0] = '\0';
    customerEmail[0] = '\0';
    customerPhone[0] = '\0';
    customerAddress[0] = '\0';
    customerOpenAccountDate.day = 0;
    customerOpenAccountDate.month = 0;
    customerOpenAccountDate.year = 0;
    customerAccountisActive = false;
}
//CONSTRUCTOR
Customer::Customer(
    int customer_Id,
    const char* customer_NickName,
    const char* customer_FirstName,
    const char* customer_LastName,
    const char* customer_Email,
    const char* customer_Phone,
    const char* customer_Address,
    Date customer_OpenAccountDate,
    bool customer_AccountisActive)
{
    customerId=customer_Id;
    strcpy_s(customerNickName, sizeof(customerNickName), customer_NickName);
    strcpy_s(customerFirstName, sizeof(customerFirstName), customer_FirstName);
    strcpy_s(customerLastName, sizeof(customerLastName), customer_LastName);
    strcpy_s(customerEmail, sizeof(customerEmail), customer_Email);
    strcpy_s(customerPhone, sizeof(customerPhone), customer_Phone);
    strcpy_s(customerAddress, sizeof(customerAddress), customer_Address);
    customerOpenAccountDate=customer_OpenAccountDate;
    customerAccountisActive = customer_AccountisActive;
}

//SETTLER
void Customer :: setCustomerId(int id) { customerId = id; }
void Customer :: setCustomerNickName(const char* nickName) { strcpy_s(customerNickName, sizeof(customerNickName), nickName); }
void Customer :: setCustomerFirstName(const char* name) { strcpy_s(customerFirstName, sizeof(customerFirstName), name); }
void Customer :: setCustomerLastName(const char* name) { strcpy_s(customerLastName, sizeof(customerLastName), name); }
void Customer :: setCustomerEmail(const char* email) { strcpy_s(customerEmail, sizeof(customerEmail), email); }
void Customer :: setCustomerPhone(const char* phone) { strcpy_s(customerPhone, sizeof(customerPhone), phone); }
void Customer :: setCustomerAddress(const char* address) { strcpy_s(customerAddress, sizeof(customerAddress), address); }
void Customer :: setCustomerOpenAccountDate(Date date) { customerOpenAccountDate = date; }
void Customer :: setCustomerAccountisActive(bool active) { customerAccountisActive = active; }

//GETTLER
int Customer :: getCustomerId() const { return customerId; }
const char* Customer :: getCustomerNickName() { return customerNickName; }
const char* Customer :: getCustomerFirstName() { return customerFirstName; }
const char* Customer :: getCustomerLastName() { return customerLastName; }
const char* Customer :: getCustomerEmail() { return customerEmail; }
const char* Customer :: getCustomerPhone() { return customerPhone; }
const char* Customer :: getCustomerAddress() { return customerAddress; }
Date Customer :: getCustomerOpenAccountDate() { return customerOpenAccountDate; }
bool Customer :: getCustomerAccountisActive() const { return customerAccountisActive; }

void Customer::loadFromConsole()
{ 
    cout << "---LOAD DATA FROM CUSTOMER--" << endl;
    cout << "ID :"; cin >> customerId; cin.ignore();
    cout << "Name :"; cin.getline(customerNickName, 50);
    cout << "First Name :"; cin.getline(customerFirstName, 50);
    cout << "Last Name :"; cin.getline(customerLastName, 50);
    cout << "Email :"; cin.getline(customerEmail, 50);
    cout << "Phone :"; cin.getline(customerPhone, 20);
    cout << "Address :"; cin.getline(customerAddress, 100);
    cout << "Open account"; cin >> customerOpenAccountDate.day >> customerOpenAccountDate.month >> customerOpenAccountDate.year;
    cin.ignore();

    customerAccountisActive = true;
    cout << "---------------------------------------------" << endl;
}
void Customer::showCustomer() const
{
    cout << "Id : " << customerId 
        << "Nick Name : " << customerNickName 
        << "First Name :" << customerFirstName
        << "Last Name : " << customerLastName
        << "Email :" << customerEmail
        << "Phone : " << customerPhone
        << "Address : " << customerAddress
        << "Open Account Date : " << customerOpenAccountDate.day << "/" << customerOpenAccountDate.month << "/" << customerOpenAccountDate.year
        << "Account is Active : " << customerAccountisActive << endl;
}
#include <iostream>
#include "Employee.h"
#include <cstring>
using namespace std;



Employee::Employee() {
    employee_id = 0;
    first_name[0] = '\0';
    last_name[0] = '\0';
    email[0] = '\0';
    phone[0] = '\0';
    address[0] = '\0';

    birthdate.day = 0;
    birthdate.month = 0;
    birthdate.year = 0;
    
    gender[0] = '\0';
    salary = 0;
    SocialSecurityNumber[0] = '\0';
    department[0] = '\0';

    hire_date.day = 0;
    hire_date.month = 0;
    hire_date.year = 0;

    is_Active = false;
    }

Employee::Employee(int employeeId,
    const char* employeeFirstName,
    const char* employeeLastName,
    const char* employeeEmail,
    const char* employeePhone,
    const char* employeeAddress,
    Date employeeBirthDate,//VECTOR DATE
    const char* employeeGender,
    double employeeSalary,
    const char* employeeSocialSecurityNumber,
    const char* employeeDepartment,
    Date employeeHireDate,
    bool employeeActive
)
{
    employee_id =employeeId;
    strcpy_s(first_name, sizeof(first_name), employeeFirstName);
    strcpy_s(last_name, sizeof(last_name), employeeLastName);
    strcpy_s(email, sizeof(email), employeeEmail);
    strcpy_s(phone, sizeof(phone), employeePhone) ;
    strcpy_s(address,sizeof(address), employeeAddress);
    birthdate=employeeBirthDate;
    strcpy_s(gender,sizeof(gender),employeeGender);
    salary = employeeSalary;

    strcpy_s(SocialSecurityNumber, sizeof(SocialSecurityNumber), employeeSocialSecurityNumber);
    strcpy_s(department, sizeof(department), employeeDepartment);
    hire_date=employeeHireDate;
    is_Active = employeeActive;
}


//Settler
void Employee::setEmployeeId(int id) { employee_id = id; }
void Employee::setFirstName(const char* name) { strcpy_s(first_name,  sizeof(first_name), name); }
void Employee::setLastName(const char* name) { strcpy_s(last_name,sizeof(last_name), name); }
void Employee::setEmail(const char* _email) { strcpy_s(email,sizeof(email), _email); }
void Employee::setPhone(const char* _phone) { strcpy_s(phone,sizeof(phone), _phone); }
void Employee::setAddress(const char* _address) { strcpy_s(address, sizeof(address), _address); }
void Employee::setBirthdate(Date date) { birthdate = date; }
void Employee::setGender(const char* _gender) { strcpy_s(gender, sizeof(gender), _gender); }//Interesante no puse char []
void Employee::setSalary(double _salary) { salary = _salary; }
void Employee::setSocialSecurityNumber(const char* _SocialSecurityNumber) { strcpy_s(SocialSecurityNumber, sizeof(SocialSecurityNumber),_SocialSecurityNumber); }
void Employee::setDepartment(const char* _department) { strcpy_s(department,sizeof(department), _department); }
void Employee::setHireDate(Date date) { hire_date = date; }
void Employee::setIsActive(bool active) { is_Active = active; }

//GETTERS
int Employee::getEmployeeId() const { return employee_id; }
const char* Employee::getFirstName() const { return first_name; }
const char* Employee::getLastName() const { return last_name; }
const char* Employee::getEmail() const { return email; }
const char* Employee::getPhone() const { return phone; }
const char* Employee::getAddress() const { return address; }
Date Employee::getBirthdate() const { return birthdate; }
const char* Employee::getGender() const { return gender; }
double Employee::getSalary() const { return salary; }
const char* Employee::getSocialSecurityNumber()const { return SocialSecurityNumber; }
const char* Employee::getDepartment() const { return department; }
Date Employee::getHireDate()const { return hire_date; }
bool Employee::getIsActive()const { return is_Active; }

//APPLY CRUD SYSTEM (CREATE, READ, UPDATE, DELETE)//This has to be developed in EmployeeManager.cpp
void Employee::loadFromConsole() { 
	cout << "---LOAD DATA FROM EMPLOYEE--" << endl;
	cout << "ID :"; cin >> employee_id; cin.ignore();

	cout << "Name: "; cin.getline(first_name, 50);
	cout << "Last Name"; cin.getline(last_name, 50);
	cout << "Email "; cin.getline(email, 50);
    cout << "Phone "; cin.getline(phone, 20);
    cout << "Address "; cin.getline(address, 100);
    cout << "Social Security Number "; cin.getline(SocialSecurityNumber, 20);
    cout << "Gender (Male/Female)"; cin.getline(gender, 20);
    //cout << "Gender (Male/Female) "; cin >> gender; cin.ignore();
    cout << "Salary "; cin >> salary;
    cout << "Hire Date (dd/mm/yyyy) "; cin >> hire_date.day >> hire_date.month >> hire_date.year;
    cout << "Birth Date(dd/mm/yyyy) "; cin >> birthdate.day>> birthdate.month>> birthdate.year;
    cin.ignore();
    cout << "Department "; cin.getline(department, 50);
    is_Active=true;
    cout << "---------------------------------------------" << endl;
 }
//Cada vez que utilizamos endl esta limpiando el buffer caso contrario con el \n
void Employee::showEmployee () const {
    cout << "---EMPLOYEE DATA--" << endl;
    cout << "ID :" << employee_id << endl;
    cout << "Name: " << first_name << " " << last_name << endl;
    cout << "Email: " << email << endl;
    cout << "Phone: " << phone << endl;
    cout << "Address: " << address << endl;
    cout << "Social Security Number: " << SocialSecurityNumber << endl;
    cout << "Gender: " << gender << endl;
    cout << "Salary: " << salary << endl;
    cout << "Hire Date: " << hire_date.day << "/" << hire_date.month << "/" << hire_date.year << endl;
}

void Employee::loadDetailsFromConsole() {
    // Limpiamos el buffer por si viene un '\n' residual del cin >> id
    cin.ignore(10000, '\n');

    cout << "Name: "; cin.getline(first_name, 50);
    cout << "Last Name: "; cin.getline(last_name, 50);
    cout << "Email: "; cin.getline(email, 50);
    cout << "Phone: "; cin.getline(phone, 20);
    cout << "Address: "; cin.getline(address, 100);
    cout << "Social Security Number: "; cin.getline(SocialSecurityNumber, 20);
    cout << "Gender (Male/Female): "; cin.getline(gender, 20);

    cout << "Salary: "; cin >> salary;
    cout << "Hire Date (dd/mm/yyyy): "; cin >> hire_date.day >> hire_date.month >> hire_date.year;
    cout << "Birth Date (dd/mm/yyyy): "; cin >> birthdate.day >> birthdate.month >> birthdate.year;
    cin.ignore(10000, '\n');

    cout << "Department: "; cin.getline(department, 50);
    is_Active = true;
}

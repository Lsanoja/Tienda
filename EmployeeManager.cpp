#include <iostream>
#include <fstream>
#include <sstream>
#include <cstring>
#include<string>
#include "EmployeeManager.h"
#include <algorithm>
using namespace std;


void EmployeeManager::loadEmployeeFromCSV() {
    EmployeeList.clear();
    ifstream file(filename);
    if (!file.is_open()) {
        cout << "Error Opening file: " << filename << endl;
        return;
    }

    string line;
    getline(file, line);

    while (getline(file, line)) {
        if (line.empty()) continue;

        stringstream ss(line);
        string idStr, firstName, lastName, email, phone, address, birthDay, birthMonth, birthYear, gender, salaryStr, socialSecurityNumber, department, hireDay, hireMonth, hireYear, activeStr;
        
        getline(ss, idStr, ',');
        getline(ss, firstName, ',');
        getline(ss, lastName, ',');
        getline(ss, email, ',');
        getline(ss, phone, ',');
        getline(ss, address, ',');

        getline(ss, birthDay, '/');
        getline(ss, birthMonth, '/');
        getline(ss, birthYear, ',');


        getline(ss, gender, ',');
        getline(ss, salaryStr, ',');
        getline(ss, socialSecurityNumber, ',');
        getline(ss, department, ',');

        getline(ss, hireDay, '/');
        getline(ss, hireMonth, '/');
        getline(ss, hireYear, ',');

        getline(ss, activeStr, ',');

        if (!idStr.empty()) {
            try {
                int id = stoi(idStr);
                double salary = stod(salaryStr);
                bool active = (activeStr == "1" || activeStr == "true" || activeStr == "true\r");

                Date birtdate = { stoi(birthDay), stoi(birthMonth), stoi(birthYear) };
                Date hireDate = { stoi(hireDay), stoi(hireMonth), stoi(hireYear) };

                Employee tempEmp(
                    id,
                    firstName.c_str(),
                    lastName.c_str(),
                    email.c_str(),
                    phone.c_str(),
                    address.c_str(),
                    birtdate,
                    gender.c_str(),
                    salary,
                    socialSecurityNumber.c_str(),
                    department.c_str(),
                    hireDate,
                    active
                );
                EmployeeList.push_back(tempEmp);
            }
            catch (exception& e) {
                cout << "Warning: Error parsing line:   " << line << endl;
            }
        }
    }
    file.close();
    cout << "Employee Loaded successfully. " << endl;

}

void EmployeeManager::SaveEmployeeToCSV() {
    ofstream file(filename);
    if (!file.is_open()) {
        cout << "Error Opening file: " << filename << endl;
        return;
    }
    file << "id,firstName,lastName,email,phone,address,birthdate,gender,salary,socialSecurityNumber,department,hireDate,active" << endl;

    for (const auto& emp : EmployeeList) {
        file << emp.getEmployeeId() << ","
            << emp.getFirstName() << ","
            << emp.getLastName() << ","
            << emp.getEmail() << ","
            << emp.getPhone() << ","
            << emp.getAddress() << ","
            << emp.getBirthdate().day << "/" << emp.getBirthdate().month << "/" << emp.getBirthdate().year << ","
            << emp.getGender() << ","
            << emp.getSalary() << ","
            << emp.getSocialSecurityNumber() << ","
            << emp.getDepartment() << ","
            << emp.getHireDate().day << "/" << emp.getHireDate().month << "/" << emp.getHireDate().year << ","
            << emp.getIsActive() << endl;
    }
    file.close();
   cout << "Changes saved successfully" << endl;
}

void EmployeeManager::showActiveEmployee() const { 
    cout << "\n--- LIST OF ACTIVE MARKS ---\n";
    int count = 0;

    for (const auto& emp : EmployeeList) {
        if (emp.getIsActive()) {
            emp.showEmployee();
            count++;
        }
    }

    if (count == 0) {
        cout << "No active employees found." << endl;
    }
}

void EmployeeManager::addEmployee(const Employee& emp)  {

    cout << "\n--- ADD EMPLOYEE ---\n";
    Employee tempEmp = emp;

    tempEmp.setEmployeeId(getNextId());
    EmployeeList.push_back(tempEmp);
    cout << "Employee " << tempEmp.getFirstName() << " added successfully." << endl;
    
}

void EmployeeManager::SearchEmployeeForId(int id) const { 
    cout << "\n--- SEARCH EMPLOYEE FOR ID ---\n";
    for (const auto& emp : EmployeeList) {
        if (emp.getEmployeeId() == id) {
            emp.showEmployee();
            return;
        }
    }
    cout << "Employee with ID " << id << " not found." << endl;
}

void EmployeeManager::ModifyEmployee(int id) {
    cout << "\n--- MODIFY EMPLOYEE ---\n";

    for (auto& emp : EmployeeList) {
        if (emp.getEmployeeId() == id){
            cout << "Employee Found . Enter new details :" << endl;
            emp.loadDetailsFromConsole();
            emp.setEmployeeId(id);

                cout << "Employee modified Successfully. " << endl;
            return;
            }
    }
    cout << "Employee with ID " << id << " not found." << endl;
}

void EmployeeManager::DeleteEmployee(int id)  {
    for (auto& Employee : EmployeeList) {
        if (Employee.getEmployeeId() == id) {
            Employee.setIsActive(false);
            cout << "Employee" << Employee.getFirstName() << " deleted successfully." << endl;
            return;
        }
       }
    cout << "Employye with the ID" << id << " not found." << endl;

}

int EmployeeManager::getNextId() const {
    if (EmployeeList.empty()) {
        cout << "The File is empty" << endl;
        return 1;
    }
    int maxId = 0;
    for (const auto& emp : EmployeeList) {
        if (emp.getEmployeeId() > maxId) {
            maxId = emp.getEmployeeId();
        }
    }
    return maxId + 1;
} 
 
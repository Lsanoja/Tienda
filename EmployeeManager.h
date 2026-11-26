#ifndef EMPLOYEEMANAGER_H
#define EMPLOYEEMANAGER_H

#include "Employee.h"
#include <vector>	
//using namespace std;

class EmployeeManager {
private:
	std::vector<Employee> EmployeeList;
	const char* filename = "Employees.csv";
    int getNextId ()const;

public:
    EmployeeManager() = default;

	void loadEmployeeFromCSV();
	void SaveEmployeeToCSV();
	//---CRUD--- CREATE, READ, UPDATE, DELETE
	
	void showActiveEmployee()const;
	void SearchEmployeeForId(int id) const;
	void addEmployee(const Employee& emp);
    void ModifyEmployee(int id);
    void DeleteEmployee(int id);
    //void ShowAllEmployee()const;
    };
#endif
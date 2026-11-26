#define _CRT_SECURE_NO_WARNINGS
#ifndef EMPLOYEE_H
#define EMPLOYEE_H

#include <iostream>
#include <cstring>
#include "Date.h"


class Employee {
private:
    int employee_id;
    char first_name[50];
    char last_name[50];
    char email[50];
    char phone[20];
    char address[100];
    Date birthdate;
    char gender[20];
    double salary;
    char SocialSecurityNumber[20];
    char department[50];
    Date hire_date;
    bool is_Active;

public:
    Employee();
    Employee (int employeeId,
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
    );
        //Settler
    void setEmployeeId(int id); //{ employee_id = id; }
    void setFirstName(const char* name); //{ strcpy_s(first_name, name); }
    void setLastName(const char* name); //{ strcpy_s(last_name, name); }
    void setEmail(const char* _email); //{ strcpy_s(email, _email); }
    void setPhone(const char* _phone); //{ strcpy_s(phone, _phone); }
    void setAddress(const char* _address); //{ strcpy_s(address, _address); }
    void setBirthdate(Date date); //{ birthdate = date; }
    void setGender(const char* _gender);// { strcpy_s(gender , _gender); }//Interesante no puse char []
    void setSalary(double _salary); //{ salary = _salary; }
    void setSocialSecurityNumber(const char* _SocialSecurityNumber);// { strcpy_s(SocialSecurityNumber, _SocialSecurityNumber); }
    void setDepartment(const char* _department); //{ strcpy_s(department, _department); }
    void setHireDate(Date date); //{ hire_date = date; }
    void setIsActive(bool active); //{ is_Active = active; }

    //GETTERS
    int getEmployeeId()const; // { return employee_id; }
    const char* getFirstName()const;// { return first_name; }
    const char* getLastName()const;// { return last_name; }
    const char* getEmail()const;// { return email; }
    const char* getPhone()const;// { return phone; }
    const char* getAddress()const;// { return address; }
    Date getBirthdate()const;// { return birthdate; }
    const char* getGender()const;// { return gender; }
    double getSalary()const;// { return salary; }
    const char* getSocialSecurityNumber()const;// { return SocialSecurityNumber; }
    const char* getDepartment()const;// { return department; }
    Date getHireDate()const;// { return hire_date; }
    bool getIsActive()const;// { return is_Active; }

    //CRUD
    void loadFromConsole();
    void showEmployee() const ;
    void loadDetailsFromConsole();
    //The idea is the employee manager will call this method

   /* bool saveEmployee(Employee employee);
    bool deleteEmployee(int id);
    bool updateEmployee(Employee employee);
    Employee getEmployeeById(int id);
    
    
    bool modifyEmployee(Employee employee);
    bool deleteEmployee(int id);


    //Advance Methods
    int getNextId();
    bool existEmployee(char* email);


    //Reports 
    void listForDeparment();
    void listForSalary();
    void listForGender();
    void exportReporCSV(char* fileName);

    */
    };
#endif
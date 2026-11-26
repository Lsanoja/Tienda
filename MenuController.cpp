#define _CRT_SECURE_NO_WARNINGS
#include "MenuController.h"
#include <iostream>
#include <limits>
#include <ctime>

using namespace std;

void ModuleControllerBrands(menu& box, BrandManager& manager) {
    int brandOption = 0;
    do {
        cout << "Brand Menu" << endl;
        box.showMenuBrand();
        cout << "Enter your brand choice : " << endl;

        if (!(cin >> brandOption)) {
            cout << "Invalid input" << endl;
            cin.clear();
            cin.ignore(1000, '\n');
            brandOption = 0;
            continue;
        }

        cin.ignore(1000, '\n'); // ¡Corregido de 'n' a '\n'!

        switch (brandOption) {
        case 1: {
            manager.loadBrandFromCSV();
            manager.showActiveBrand();
            break;
        }
        case 2: {
            int id;
            cout << "Introduzca el id de la marca a buscar: ";
            cin >> id;
            manager.searchBrandForId(id);
            break;
        }
        case 3: {
            cout << "CREATING A NEW BRAND" << endl;
            //int newId = GetNextId();
            char nombre[150];
            char fecha[150];

            //cout << "Enter the new ID" << endl;
            //cin >> id;
            //cin.ignore(1000, '\n'); // ¡Corregido de 'n' a '\n'!

            time_t  now = time(0);
            tm* ltm= localtime(&now);
            strftime(fecha, sizeof(fecha), "%m/%d/%Y", ltm);

            cout << "Enter the new Brand" << endl;
            cin.getline(nombre, 150);

            //cout << "Enter the Date DD/MM/YEAR" << endl;
            //cin.getline(fecha, 150);

            manager.addBrand(nombre, fecha);
            manager.saveBrandToCSV();
            break;
        }
        case 4: {
            int id;
            char nuevoNombre[150];

            cout << "Introduce the ID number to modify: " << endl;
            cin >> id;
            cin.ignore(1000, '\n');

            cout << "Introduce the new name" << endl;
            cin.getline(nuevoNombre, 150);

            manager.modifyBrand(id, nuevoNombre);
            manager.saveBrandToCSV();
            break;
        }
        case 5: {
            int id;
            cout << "Introduce the ID number to delete: " << endl;
            cin >> id;
            manager.deleteBrand(id);
            manager.saveBrandToCSV();
            break;
        }
        case 6: {
            manager.saveBrandToCSV();
            break;
        }
        case 7: {
            cout << "\nReturning to the previous menu..." << endl;
            break;
        }
        default: {
            cout << "\n Not valid option. Try again" << endl;
            break;
        }
        }
    } while (brandOption != 7);
    brandOption = 0;
    
};
void ModuleControllerCategories(menu& box, CategoryManager& manager) {
    int CategoryOption = 0;
    do {

        cout << "Category Menu" << endl;
        box.showMenuCategory();
        cout << "Enter your category choice : " << endl;

        if (!(cin >> CategoryOption)) {
            cout << "Invalid input " << endl;
            cin.clear();
            cin.ignore(1000, '\n');
            CategoryOption = 0;
            continue;
        }

        cin.ignore(1000, '\n');

        switch (CategoryOption) {
        case 1: {
            cout << "Show active categories" << endl;
            manager.LoadFromCSV();
            manager.ShowActiveCategories();
            break;
        }
        case 2: {
            cout << "Search category for ID" << endl;
            int id;
            cout << "Enter the ID number to search: " << endl;
            cin >> id;
            manager.SearchCategoriesForId(id);
            cin.ignore(1000, '\n');
            break;
        }
        case 3: {
            cout << "Add new category" << endl;
            //int newId = GetNextId();
            char name[150];
            char date[150];

            time_t  now = time(0);
            tm* ltm = localtime(&now);
            strftime(date, sizeof(date), "%m/%d/%Y", ltm);

            cout << "Enter the new Category" << endl;
            cin.getline(name, 150);

            manager.AddCategory(name, date);
            manager.SaveCategoryToCSV();
            break;           
        }
        case 4: {
            cout << "Modify category" << endl;
            int id;
            char NewName[150];
            cout << "Enter the ID number to modify: " << endl;
            cin >> id;
            cin.ignore(1000, '\n');

            cout << "Introduce the new Name" << endl;
            cin.getline(NewName, 150);

            manager.ModifyCategories(id, NewName);
            manager.SaveCategoryToCSV();
            break;
        }
        case 5: {
            cout << "Delete category" << endl;
            int id;
            cout << "Enter the ID number to delete: " << endl;
            cin >> id;
            manager.DeleteCategory(id);
            manager.SaveCategoryToCSV();
            break;
        }
        case 6: {
            cout << "Save changes" << endl;
            manager.SaveCategoryToCSV();
            break;
        }
        case 7: {
            cout << "\nReturning to the previous menu..." << endl;
            break;
        }
        default: {
            cout << "\n Not valid option. Try again" << endl;
            break;
        }
        }
    } while (CategoryOption != 7);
    CategoryOption = 0;
};
void ModuleControllerEmployees(menu& box, EmployeeManager& manager) {
    int EmployeeOption = 0;

    do {
        box.showMenuEmployee();
        if (!(cin >> EmployeeOption)) {
            cin.clear();
            cout << " You enter a wrong number" << endl;
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }
        switch (EmployeeOption) {
        case 1: {
            cout << "Show Active EMPLOYEE" << endl;
            manager.loadEmployeeFromCSV();
            manager.showActiveEmployee();
            break;
        }
        case 2: {
            int id = 0;
            cout << "Search EMPLOYEE for ID" << endl;
            cout << "Enter the ID number to search: " << endl;
            cin >> id;
            manager.SearchEmployeeForId(id);
            cin.ignore(1000, '\n');
            break;
        }
        case 3: {
            cout << "Add new EMPLOYEE" << endl;
            Employee newEmp;
            newEmp.loadDetailsFromConsole();
            manager.addEmployee(newEmp);
            manager.SaveEmployeeToCSV();
            break;
        }
        case 4:
        {   int id = 0;
        cout << "Modify EMPLOYEE" << endl;
        cout << "Enter the ID EMPLOYEE NUMBER to modify: " << endl;
        cin >> id;
        manager.ModifyEmployee(id);
        manager.SaveEmployeeToCSV();
        break;
        }
        case 5:
        {   int  id = 0;
        cout << "Delete an Employee" << endl;
        cout << "Enter the ID EMPLOYEE to delete" << endl;
        cin >> id;
        manager.DeleteEmployee(id);
        manager.SaveEmployeeToCSV();
        break;
        }
        case 6: {
            cout << "Save permanent Changes " << endl;
            manager.SaveEmployeeToCSV();
            break;
        }
        case 7: {
            cout << "Return to previus menu" << endl;
            break; }
        default: {
            cout << "Invalid option" << endl;
            break; }
        }
    } while (EmployeeOption != 7);
};


void ModuleControllerStores(menu& box, StoreManager& manager) { 
    int StoreOption = 0;
    do {
        cout << "Store  Menu" << endl;
        box.showMenuStore();
        cout << "Enter your STORE choice : " << endl;

        if (!(cin >> StoreOption)) {
            cout << "Invalid input " << endl;
            cin.clear();
            cin.ignore(1000, '\n');
            StoreOption = 0;
            continue;
        }

        cin.ignore(1000, '\n');

        switch (StoreOption) {
        case 1: {
            cout << "Show all STORE" << endl;
            //manager.ShowAllStores();

            break;
        }
        case 2: {
            cout << "Search category for ID" << endl;
            break;
        }
        case 3: {
            cout << "Add new category" << endl;
            break;
        }
        case 4: {
            cout << "Modify category" << endl;
            break;
        }
        case 5: {
            cout << "Delete category" << endl;
            break;
        }
        case 6: {
            cout << "Save changes" << endl;
            break;
        }
        default: {
            cout << "\n Not valid option. Try again" << endl;
            break;
        }
        }
    } while (StoreOption != 7);
    StoreOption = 0;
    };
void ModuleControllerCustomers(menu& box, CustomerManager & manager) {
    int CustomerOption = 0;
    do {
        cout << " Customer Menu" << endl;
        box.showMenuStore();
        cout << "Enter your Customers Menu: " << endl;
        if (!cin >> CustomerOption) {
            cout << " Invalid input " << endl;
            cin.clear();
            cin.ignore(1000, '\n');
            CustomerOption = 0;
            continue;
                    }
        cin.ignore(1000, '\n');

        switch (CustomerOption) {
        case 1: {
            cout << "Show all Customers " << endl;
            break;
        }
        case 2: {
            cout << "Customer by ID" << endl;
            break;
        }
        case 3: {
            cout << "New Customer" << endl;
            break;
        }
        case 4: {
            cout << "Modify Customer Infomation" << endl;
            break;
        }
        case 5: {
            cout << " Delete customer " << endl;
            break;
        }
        case 6: {
            cout << "Save changes" << endl;
            break;
        }

        default: {
            cout << "You a wrong number" << endl;
        }
        }
    } while (CustomerOption!=7);
    CustomerOption = 0;
    };
void ModuleControllerProducts(menu& box, ProductManager& manager) {
    int EmployeeOption = 0;
    do { 
        box.showMenuEmployee();
        cout << "Enter your choice" << endl;
            if (!(cin >> EmployeeOption)) {
                cout << "Entre a number" << endl;
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                continue;
            }

        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        switch (EmployeeOption) { 
        case 1:
            cout << "1. View PRODUCT catalog" << endl;
            break;
        case 2:
            cout << "2. Search for an PRODUCT by ID" << endl;
            break;
        case 3:
            cout << "3. Register a new PRODUCT" << endl;
            break;
        case 4:
            cout << "4. Modify an PRODUCT information" << endl;
            break;
        case 5:
            cout << "5. Delete an PRODUCT (Logical Delete)" << endl;
            break;
        case 6:
            cout << "6. Save permanent changes to file FOR PRODUCTS" << endl;
            break;
        case 7:
            cout << "7. Return to previous menu" << endl;
            break;
        default:
            cout << " You enter a wrong number" << endl;
            break;
        }

    } while (EmployeeOption != 7);
        EmployeeOption = 0;
    }



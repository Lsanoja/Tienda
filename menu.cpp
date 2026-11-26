
//MENU.cpp

#include <iostream>
#include <string>
#include <cstdlib>
#include "menu.h"
using namespace std;

void menu::setOption(int o)
{
    optionmenu=o;
}

void menu::showMenu()
{
    cout <<
        "\n************************ Store System************************" << endl;
    cout <<
        "* 1.Point Of Sale" << endl;
    cout <<
        "* 2.End Of Day" << endl;
    cout <<
        "* 3. Manager Functions " << endl;
    cout <<
        "* 4. Help Desk " << endl;
    cout <<
        "* 5. Miscellaneous " << endl;
    cout <<
        "* 6. " << endl;
    cout <<
        "* 7.Customer Order Entry " << endl;
    cout <<
        "* 8.Merchandisen Management " << endl;
    cout <<
        "* 9. Color Menu" << endl;
    cout <<
        "* 10.Show All Menu" << endl;
    cout <<
        "* 11. Exit" << endl;
    cout <<
        "*****************************************************************************" << endl;
}
void menu::showAllMenu()
{
    cout << "\n==========================================" << endl;
    cout << "                   MENU SYSTEMS             " << endl;
    cout << "\n==========================================" << endl;
    cout << "1- Brand Menu " << endl;
    cout << "2- Category Menu" << endl;
    cout << "3- Store Menu" << endl;
    cout << "4- Customer Menu" << endl;
    cout << "5- Employee Menu" << endl;
    cout << "6- Product Menu" << endl;
    cout << "7- Back Menu" << endl;
 }
void menu::showMenuBrand()
{
    cout << "\n==========================================" << endl;
    cout << "           BRAND CONTROL SYSTEM           " << endl;
    cout << "==========================================" << endl;
    cout << "1. View active brands catalog" << endl;
    cout << "2. Search for a brand by ID" << endl;
    cout << "3. Register a new brand" << endl;
    cout << "4. Modify a brand's name" << endl;
    cout << "5. Delete a brand (Logical Delete)" << endl;
    cout << "6. Save permanent changes to file" << endl; // Corregido a minúsculas
    cout << "7. Return to previous menu" << endl;
    cout << "==========================================" << endl;
    cout << "Select an option (1-7): ";
}
void menu::showMenuCategory()
{
    cout << "\n==========================================" << endl;
    cout << "          CATEGORY CONTROL SYSTEM         " << endl; // Centrado y corregido
    cout << "==========================================" << endl;
    cout << "1. View active categories catalog" << endl;
    cout << "2. Search for a category by ID" << endl;         // Gramática corregida
    cout << "3. Register a new category" << endl;            // Añadido artículo "a"
    cout << "4. Modify a category's name" << endl;           // Suena más natural
    cout << "5. Delete a category (Logical Delete)" << endl;  // Añadido artículo "a"
    cout << "6. Save permanent changes to file" << endl;      // Corregido a minúsculas
    cout << "7. Return to previous menu" << endl;            // Consistente con el flujo del programa
    cout << "==========================================" << endl;
    cout << "Select an option (1-7): ";
}
void menu::showMenuStore()
{ 
    cout << "\n==========================================" << endl;
    cout << "           STORE CONTROL SYSTEM           " << endl;
    cout << "==========================================" << endl;
    cout << "1. View active stores catalog" << endl;
    cout << "2. Search for a store by ID" << endl;
    cout << "3. Register a new store" << endl;
    cout << "4. Modify a store's name" << endl;
    cout << "5. Delete a store (Logical Delete)" << endl;
    cout << "6. Save permanent changes to file" << endl;
    cout << "7. Return to previous menu" << endl;
    cout << "==========================================" << endl;
    cout << "Select an option (1-7): ";
}
void menu::showMenuCustomer()
{
    cout << "\n==========================================" << endl;
    cout << "          CUSTOMER CONTROL SYSTEM         " << endl;
    cout << "==========================================" << endl;
    cout << "1. View customers catalog" << endl;
    cout << "2. Search for a customer by ID" << endl;
    cout << "3. Register a new customer" << endl;
    cout << "4. Modify a customer's information" << endl;
    cout << "5. Delete a customer (Logical Delete)" << endl;
    cout << "6. Save permanent changes to file" << endl;
    cout << "7. Return to previous menu" << endl;
    
}
void menu::showMenuEmployee()
{
   
    cout << "\n==========================================" << endl;
    cout << "          EMPLOYEE CONTROL SYSTEM         " << endl;
    cout << "==========================================" << endl;
    cout << "1. View EMPLOYEES catalog" << endl;
    cout << "2. Search for an EMPLOYEE by ID" << endl;
    cout << "3. Register a new EMPLOYEE" << endl;
    cout << "4. Modify an EMPLOYEE's information" << endl;
    cout << "5. Delete an EMPLOYEE (Logical Delete)" << endl;
    cout << "6. Save permanent changes to file" << endl;
    cout << "7. Return to previous menu" << endl;
    cout << "==========================================" << endl;
    cout << "Select an option (1-7): ";
    
}
void menu::showMenuProduct()
{
    cout << "\n==========================================" << endl;
    cout << "          PRODUCT CONTROL SYSTEM         " << endl;
    cout << "==========================================" << endl;
    cout << "1. View PRODUCT catalog" << endl;
    cout << "2. Search for an PRODUCT by ID" << endl;
    cout << "3. Register a new PRODUCT" << endl;
    cout << "4. Modify an PRODUCT information" << endl;
    cout << "5. Delete an PRODUCT (Logical Delete)" << endl;
    cout << "6. Save permanent changes to file FOR PRODUCTS" << endl;
    cout << "7. Return to previous menu" << endl;
    cout << "==========================================" << endl;
    cout << "Select an option (1-7): ";
}

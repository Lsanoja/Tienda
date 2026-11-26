#include <iostream>
#include <string>
#include <iomanip>
#include <fstream>
#include <vector>
#include <sstream>
#include <cstdlib>
#include "menu.h"
#include "Customer.h"
#include "worker.h"
#include "product.h"
#include "BrandManager.h"
#include "CategoryManager.h"
#include "StoreManager.h"
#include "CustomerManager.h"
#include "EmployeeManager.h"
#include "MenuController.h"
#include "WorkerManager.h"
#include "ProductManager.h"





using namespace std;

int main()
{
    // Variables de control de menús declaradas al inicio (Evita errores de compilación en el switch)
    int option;
    int option2 = 1; // Initialize option2 to ensure the loop starts
    int AllMenuOption = 0;
    //int brandoption = 0;
    //int categoryoption = 0;
    // Se movió aquí para solucionar el error del 'jump to case label'

    // Arreglo del customer, utilizando arrays (no es el mas eficiente)
    //string companies[100], names[100], mail[100], phone[100], zipCode[100];
    //OBJETOS 
    menu box;
    Customer information;
    Brand brand;

    BrandManager manager;
    CategoryManager categoryManager;
    StoreManager storeManager;
    CustomerManager customerManager;
    EmployeeManager employeeManager;
    WorkerManager workerManager;
    ProductManager productManager;





    manager.loadBrandFromCSV();

    do
    {
        box.showMenu();
        cout << "Enter your choice :" << endl;
        if (!(cin >> option)) {
            cout << "Invalid input" << endl;
            cin.clear();
            cin.ignore(1000, '\n');
            continue;
        }

        box.setOption(option);

        switch (option)
        {
        case 1:
        {//information.inputInfo();
            //information.saveInfo();
            //cout << "Cliente se guardo exitosamente" << endl;
            cout << "\n Enter 1 to go back to the menu or 2 to exit :" << endl;
            cin >> option2;
            break;
        }
        case 2:
        {   //information.displayInfo();
            cout << "Enter 1 to go back to the menu or 2 to exit :" << endl;
            cin >> option2;
            break;
        }
        case 3: // Information Search
        {   //information.searchInfo();
            cout << "Enter 1 to go back to the menu or 2 to exit :" << endl;
            cin >> option2;
            break;
        }
        case 4:
        {   //workerManager.addWorker();
            cout << "Enter 1 to go back to the menu or 2 to exit :" << endl;
            cin >> option2;
            break;
        }
        case 5:
        {   //workerManager.showWorker();
            cout << "Enter 1 to go back to the menu or 2 to exit :" << endl;
            cin >> option2;
            break;
        }
        case 6:
        {
            // El submenú de marcas ahora utiliza la variable externa sin romper la compilación
            /*do {
                box.showMenuBrand();
                cout << "Enter your brand choice : " << endl;
                if (!(cin >> brandoption)) {
                    cout << "Invalid input" << endl;
                    cin.clear();
                    cin.ignore(1000, '\n');
                    brandoption = 0;
                }

                switch (brandoption)
                {
                case 1: {
                    manager.mostrarMarcasActivas();
                    break;
                }
                case 2: {
                    int id;
                    cout << "Introduzca el id de la marca a buscar: ";
                    cin >> id;
                    manager.buscarMarcaPorId(id);
                    break;
                }
                case 3: {
                    int id;
                    char nombre[150];
                    char fecha[150];

                    cout << "Enter the new ID" << endl;
                    cin >> id;
                    cout << "Enter the new Brand" << endl;
                    cin.ignore();
                    cin.getline(nombre, 150);
                    cout << "Enter the Date" << endl;
                    cin.getline(fecha, 150);
                    manager.anadirMarca(id, nombre, fecha);
                    break;
                }
                case 4: {
                    int id;
                    char nuevoNombre[150];
                    cout << "Introduce the ID number to modify: " << endl; // Corregido 'mofidy'
                    cin >> id;
                    cout << "Introduce the new name" << endl;
                    cin.ignore();
                    cin.getline(nuevoNombre, 150);
                    manager.modificarMarca(id, nuevoNombre);
                    break;
                }
                case 5: {
                    int id;
                    cout << "Introduce the ID number to delete: " << endl;
                    cin >> id;
                    manager.eliminarLogicamenteMarca(id);
                    break;
                }
                case 6:
                    manager.guardarCambiosEnCSV();
                    break;
                case 7:
                    manager.guardarCambiosEnCSV();
                    cout << "\nClosing the Inventory Brand" << endl;
                    break;
                default:
                    cout << "\n Not valid option. Try again" << endl;
                    break;
                }
            } while (brandoption != 7);*/
            cout << "Enter 1 to go back to the menu or 2 to exit :" << endl;
            cin >> option2;
            break;
        }
        case 7:
        {   cout << "Enter 1 to go back to the menu or 2 to exit :" << endl;
        cin >> option2;
        break;
        }
        case 8:
        {   cout << "Enter 1 to go back to the menu or 2 to exit :" << endl;
        cin >> option2;
        break;
        }
        case 9:
        {   cout << "Enter 1 to go back to the menu or 2 to exit :" << endl;
        cin >> option2;
        break; }
        case 10:
        {
            do {
                cout << "SHOW ALL MENU" << endl;
                box.showAllMenu();
                cout << "Enter your  choice : " << endl;

                if (!(cin >> AllMenuOption)) {
                    cout << "Invalid input" << endl;
                    cin.clear();// Limpiar el buffer, quita el error
                    cin.ignore(1000, '\n');//"Ignora los próximos 1000 caracteres o descarta todo hasta que encuentres un salto de línea (\n)"
                    AllMenuOption = 0;
                    continue;
                }
                cin.ignore(1000, '\n');

                switch (AllMenuOption)
                {
                    // ================= BRAND MENU =================
                case 1: {
                    ModuleControllerBrands(box, manager);
                    /* do {
                         cout << "Brand Menu" << endl;
                         box.showMenuBrand();
                         cout << "Enter your brand choice : " << endl;

                         if (!(cin >> brandoption)) {
                             cout << "Invalid input" << endl;
                             cin.clear();
                             cin.ignore(1000, '\n');
                             brandoption = 0;
                             continue;
                         }

                         cin.ignore(1000, '\n'); // ¡Corregido de 'n' a '\n'!

                         switch (brandoption) {
                         case 1: {
                             manager.mostrarMarcasActivas();
                             break;
                         }
                         case 2: {
                             int id;
                             cout << "Introduzca el id de la marca a buscar: ";
                             cin >> id;
                             manager.buscarMarcaPorId(id);
                             break;
                         }
                         case 3: {
                             int id;
                             char nombre[150];
                             char fecha[150];

                             cout << "Enter the new ID" << endl;
                             cin >> id;
                             cin.ignore(1000, '\n'); // ¡Corregido de 'n' a '\n'!

                             cout << "Enter the new Brand" << endl;
                             cin.getline(nombre, 150);

                             cout << "Enter the Date" << endl;
                             cin.getline(fecha, 150);

                             manager.anadirMarca(id, nombre, fecha);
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

                             manager.modificarMarca(id, nuevoNombre);
                             break;
                         }
                         case 5: {
                             int id;
                             cout << "Introduce the ID number to delete: " << endl;
                             cin >> id;
                             manager.eliminarLogicamenteMarca(id);
                             break;
                         }
                         case 6: {
                             manager.guardarCambiosEnCSV();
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
                     } while (brandoption != 7);
                     brandoption = 0;

                 }
                 */
                    break; }
                    // ================= CATEGORY MENU =================
                case 2: {
                    ModuleControllerCategories(box, categoryManager);
                    /* do {
                         cout << "Category Menu" << endl;
                         box.showMenuCategory();
                         cout << "Enter your category choice : " << endl;

                         if (!(cin >> categoryoption)) {
                             cout << "Invalid input " << endl;
                             cin.clear();
                             cin.ignore(1000, '\n');
                             categoryoption = 0;
                             continue;
                         }

                         cin.ignore(1000, '\n');

                         switch (categoryoption) {
                         case 1: {
                             cout << "Show all categories" << endl;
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
                     } while (categoryoption != 7);
                     categoryoption = 0;
                     */
                    break;
                }
                      // ================= STORE MENU =================
                case 3: {
                    ModuleControllerStores(box, storeManager);
                    /*do {
                    cout << "Store  Menu" << endl;
                    box.showMenuCategory();
                    cout << "Enter your category choice : " << endl;

                    if (!(cin >> categoryoption)) {
                        cout << "Invalid input " << endl;
                        cin.clear();
                        cin.ignore(1000, '\n');
                        categoryoption = 0;
                        continue;
                    }

                    cin.ignore(1000, '\n');

                    switch (categoryoption) {
                    case 1: {
                        cout << "Show all categories" << endl;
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
                } while (categoryoption != 7);
                categoryoption = 0;
                */
                    break;
                }
                      // ================= CUSTOMER MENU =================
                case 4: {
                    ModuleControllerCustomers(box, customerManager);
                    break;
                }
                      // ================= EMPLOYEE MENU =================
                case 5: {
                    ModuleControllerEmployees(box, employeeManager);
                    break;
                }
                      // ================= PRODUCT MENU =================
                case 6: {
                    ModuleControllerProducts(box, productManager);
                    break;
                }

                default: {
                    cout << "You chose an incorrect number. ";
                    break;
                }
                }
                } while (AllMenuOption != 7);
                AllMenuOption = 0;
                break;
            }
        case 11:
        {
            manager.saveBrandToCSV();
            break;
        }
        default: {
            cout << "You chose an incorrect number. ";
            cout << "Enter 1 to go back to the menu or 2 to exit: ";
            cin >> option2;
            break;
        }
        } //end of the switch
        }
     while (option != 11 && option2 == 1);

        //manager.guardarCambiosEnCSV();
        return 0;
    }
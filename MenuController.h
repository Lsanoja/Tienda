#ifndef MENUCONTROLLER_H
#define MENUCONTROLLER_H

#include "menu.h"
#include "BrandManager.h"
#include "CategoryManager.h"
#include "CustomerManager.h"
#include "EmployeeManager.h"
#include "StoreManager.h"
#include "ProductManager.h"




class MenuController {
//public:
//    void run()
};


void ModuleControllerBrands(menu& box, BrandManager& manager);
void ModuleControllerCategories(menu& box, CategoryManager& manager);
void ModuleControllerStores(menu& box, StoreManager& manager);
void ModuleControllerCustomers(menu& box, CustomerManager& manager);
void ModuleControllerEmployees(menu& box, EmployeeManager& manager);
void ModuleControllerProducts(menu& box, ProductManager& manager);


#endif


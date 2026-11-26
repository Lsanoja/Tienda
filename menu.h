//MENU.H
#ifndef MENU_H
#define MENU_H

class menu
{
private:
int optionmenu;


public:
void setOption(int);
void showMenu();

void showAllMenu();
//void menu();


//MENU SYSTEMS
void showMenuBrand();
void showMenuCategory();
void showMenuStore();
void showMenuCustomer();
void showMenuEmployee();
void showMenuProduct();
};

#endif // MENU_H
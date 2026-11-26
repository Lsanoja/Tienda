#include "product.h"
#include <iostream>
#include <cstring>
using namespace std;

Product::Product()
{
    product_id = 0;
    product_name [0]= '\0';
	product_type[0] = '\0';
    product_purchase_price = 0;
    brand_id = 0;
    categoria_id =0 ;
    product_stock = 0;
    product_is_active =true;
}


Product::Product (int id, const char* name, const char* type, double price, int brand, int cat, int minStk , bool active )
{
    product_id = id;
    product_purchase_price = price;
    brand_id = brand;
    categoria_id = cat;
    product_stock = minStk;
    product_is_active = active;

    strcpy_s(product_name, name);
    strcpy_s(product_type, type);
}

Product::~Product() {
    // Este mensaje saldrá solito cuando el objeto sea borrado
    cout << "LOG: El producto con ID " << product_id << " (" << product_name << ") ha sido eliminado de la memoria RAM." << endl;
}


void Product::mostrarProducto() const
{
    cout << "ID: " << product_id <<endl;
    cout << "Name: " << product_name <<endl;
    cout << "Type: " << product_type << endl;
    cout << "Price: " << product_purchase_price << endl;
    cout << "Minimum Stock: " << product_stock << endl;
    cout << "Active: " << (product_is_active ? "Yes" : "No") << endl;
}
#include "Product.h"//change to capital letter the first letter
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
    category_id =0 ;
    product_stock = 0;
    product_is_active =true;
}


Product::Product (int id, const char* name, const char* type, double price, int brand, int cat, int minStk , bool active )
{
    product_id = id;
    product_purchase_price = price;
    brand_id = brand;
    category_id = cat;
    product_stock = minStk;
    product_is_active = active;

    if (name) {
        strcpy_s(product_name, sizeof(product_name), name);
    }else {
        product_name[0] = '\0';
    }
    if (type) {
        strcpy_s(product_type, sizeof(product_type), type);
    }else {
        product_type[0] = '\0';
    }
}

/*Product::~Product() {
    // Este mensaje saldrá solito cuando el objeto sea borrado
    cout << "LOG: El producto con ID " << product_id << " (" << product_name << ") ha sido eliminado de la memoria RAM." << endl;
}*/

void Product::setProductId(int id) { product_id = id;}

void Product::setProductName(const char* name) {
    if (name) {
        strcpy_s(product_name, sizeof(product_name), name);
    }else {
        product_name[0] = '\0';
    }
}

void Product::setProductType(const char* type) {
    if (type) {
        strcpy_s(product_type, sizeof(product_type), type);
    }else {
        product_type[0] = '\0';
    }
}

void Product::setPurchasePrice(double price) { product_purchase_price = price;}
void Product::setBrandId(int brand) { brand_id = brand;}
void Product::setCategoryId(int cat) { category_id = cat;}
void Product::setStock(int stk) { product_stock =  stk;}
void Product::setIsActive(bool active) { product_is_active = active;}

int Product::getProductId() const { return product_id; }
const char* Product::getProductName() const { return product_name; }
const char* Product::getProductType() const { return product_type; }
double Product::getPurchasePrice() const { return product_purchase_price; }
int Product::getBrandId() const { return brand_id; }
int Product::getCategoryId() const { return category_id; }
int Product::getStock() const { return product_stock; }
bool Product::getIsActive() const { return product_is_active; }

void Product::showAllProduct() const
{
    cout << "ID: " << product_id <<endl;
    cout << "Name: " << product_name <<endl;
    cout << "Type: " << product_type << endl;
    cout << "Price: " << product_purchase_price << endl;
    cout << "Brand ID: " << brand_id << endl;
    cout << "Category ID: " << category_id << endl;
    cout << "Stock: " << product_stock << endl;
    cout << "Active: " << (product_is_active ? "Yes" : "No") << endl;//Operador ternario
}
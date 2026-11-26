#pragma once
#ifndef PRODUCT_H
#define PRODUCT_H
#include "Date.h"
#include <string>
using namespace std;


class Product {
private:
	int product_id;
	char product_name[150];
	char product_type[150];
	double product_purchase_price;
	int brand_id;
	int categoria_id;
	int product_stock;
	bool product_is_active;

public:
	Product();
	Product(int id, const char* name, const char* type, double price, int brand, int cat, int minStk = 5, bool active = true);
	~Product();

	void mostrarProducto() const;
	};
#endif //PRODUCT_h

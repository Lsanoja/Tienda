#pragma once
#ifndef PRODUCT_H
#define PRODUCT_H

#include <string>

//#include "Date.h"
//using namespace std;


class Product {
private:
	int product_id;
	char product_name[150];
	char product_type[150];
	double product_purchase_price;
	int brand_id;
	int category_id;
	int product_stock;
	bool product_is_active;

public:
	Product();
	Product(int id, const char* name, const char* type, double price, int brand, int cat, int minStk = 5, bool active = true);
	~Product() = default;

	//Setters
	void setProductId(int id);
	void setProductName(const char* name);
	void setProductType(const char* type);
	void setPurchasePrice(double price);
	void setBrandId(int brand);
	void setCategoryId(int cat);
	void setStock(int stk);
	void setIsActive(bool active);

	//Getters
	int getProductId() const;
	const char* getProductName() const;
	const char* getProductType() const;
	double getPurchasePrice() const;
	int getBrandId() const;
	int getCategoryId() const;
	int getStock() const;
	bool getIsActive() const;

	void showAllProduct() const;
};

#endif //PRODUCT_h

#pragma once
#ifndef PRODUCTMANAGER_H
#define PRODUCTMANAGER_H 

#include "Product.h"
#include <string>
#include <vector>


class ProductManager {
private:
    std:: string _fileName;
    std::vector<Product> productList;

public:

    explicit ProductManager(const std::string& fileName = "Product.csv" );

    bool loadFromCSV();
    bool saveChangesToCSV() const;


    
    
    bool addProduct(const Product product);
    bool modifyProduct(int id, const char* newName);
    bool deleteProduct(int id); // logic delete

    const std::vector<Product>& getAllProduct() const;
    const Product* searchProductById(int id) const;

    int getNextId() const;
   
    
    //void loadFromCSV();
    //void saveChangesToCSV();
    //void searchProductForId(int id) const;
    //void showAllProducts() const;
    //void showProductsActive() const;

    //bool modifyProduct(int id, const char* newName);
 };

#endif //PRODUCTMANAGER_H


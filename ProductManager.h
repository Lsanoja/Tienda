#ifndef PRODUCTMANAGER_H
#define PRODUCTMANAGER_H 

#include "Product.h"

class ProductManager {
private:
    char _fileName[100];

public:


    void addProduct(const Product& product);
    void deleteProduct(int id);
    void loadFromCSV();
    void modifyProduct(int id, const char* newName);
    void saveChangesToCSV();
    void searchProductForId(int id) const;
    void showAllProducts() const;
    void showProductsActive() const;
};


#endif

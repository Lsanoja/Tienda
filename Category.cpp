#include "Category.h"
#include "Brand.h"
#include <iostream>
#include <string>
using namespace std;


Category::Category() {
    category_id = 0;
    category_name [0] = '\0';
    category_created_at [0] = '\0';
    category_is_active = false;
 }

Category::Category(int categoryId, const char* categoryName, const char* date, bool active) {
    category_id = categoryId;
    strcpy_s(category_name,sizeof(category_name) ,categoryName);
    strcpy_s(category_created_at, sizeof(category_created_at), date);
    category_is_active = active;
    }

//SETTER
void Category::setCategoryId(int id) 
{ category_id = id; }
void Category::setCategoryName(const char* newName) {
    strcpy_s(category_name, newName);
}
void Category::setCreatedAt(const char* date) {
    strcpy_s(category_created_at,sizeof(category_created_at), date);
}
void Category::setIsActive(bool active) {
    category_is_active = active;
}

//GETTER
   int Category::getCategoryId() const {
    return category_id;
}
   const char* Category::getCategoryName() const {
    return category_name;
}
   const char* Category::getCreatedAt() const {
    return category_created_at;
}
   bool Category::getIsActive() const {
    return category_is_active;
}


   void Category::showCategory() const {
       cout<< "ID: "<<category_id<< " Name: "<<category_name<< " Fecha: "<<category_created_at<< " Activo: "<<category_is_active<<endl;          
}
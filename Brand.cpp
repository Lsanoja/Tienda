#include "Brand.h"
#include "menu.h"
#include <iostream>
#include <cstring>


Brand::Brand() {
    brand_id = 0;
    brand_name[0] = '\0';
    brand_created_at[0] = '\0';
    brand_is_active = false;
}

Brand::Brand(int id, const char* name, const char* date, bool active) {
    brand_id = id;
    strcpy_s(brand_name, sizeof(brand_name), name);
    strcpy_s(brand_created_at, sizeof(brand_created_at), date);
    brand_is_active = active;
    }



//SETTER
void Brand::setBrandId (int id) {
    brand_id = id;
}
void Brand::setBrandName(const char* newName) {
    strcpy_s(brand_name,sizeof(brand_name), newName);
}
void Brand::setBrandCreatedAt(const char* newDate) {
    strcpy_s(brand_created_at, sizeof(brand_created_at), newDate);
}
void Brand::setBrandIsActive(bool active) {
    brand_is_active = active;
}

//GETTER
int Brand::getBrandId() const { return brand_id; }
const char* Brand::getBrandName() const { return brand_name; }
const char* Brand::getCreatedAt() const { return brand_created_at; }
bool Brand::getIsActive() const { return brand_is_active; }

void Brand::showBrand() const {
    std::cout << "ID: " << brand_id << " Name: " << brand_name << " Created at: " << brand_created_at << " Is active: " << (brand_is_active ? "Yes" : "No") << std::endl;
    //std::cout << "Name: " << brand_name << std::endl;
    //std::cout << "Created at: " << created_at << std::endl;
    //std::cout << "Is active: " << (is_active ? "Yes" : "No") << std::endl;
}
#pragma once
#ifndef BRANDMANAGER_H
#define BRANDMANAGER_H

#include <vector>
#include "Brand.h"
using namespace std;

class BrandManager
{
private:
    vector<Brand> BrandList; 
    const char* BrandFileName = "BRAND.csv";
    int GetNextId() const;

public:
    void loadBrandFromCSV();
    void saveBrandToCSV();
    //---CRUD--- CREATE, READ, UPDATE, DELETE
    void showActiveBrand() const;
    void searchBrandForId(int id) const;
    void addBrand(const char* name, const char* date);
    //void modifyBrand(int id, const char* newName);
    bool modifyBrand(int id, const char* newName);
    //void deleteBrand(int id);
    bool deleteBrand(int id);
    //void showAllBrand() const;
    vector<Brand> showAllBrand() const;

    };

#endif
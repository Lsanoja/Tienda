#pragma once
#ifndef STOREMANAGER_H
#define STOREMANAGER_H

#include <vector>
#include "Store.h"
using namespace std;

class StoreManager {
private:
    vector<Store> StoresList;
    const char* csvFile = "STORE.csv";
    int GetNextId() const;
public:
    void loadStoreFromCSV();
    void saveStoreToCSV();
    //---CRUD-- CREATE, READM UPDATE, DELETE ---
    void showActiveStores() const;
    void searchStoreForId(int id) const;
    void addStore(const Store& store);
    void modifyStore(int id);
    void deleteStore(int id);
    //void showAllStores() const;
    //void loadDetailFromConsole();
};
#endif
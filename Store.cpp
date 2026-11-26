#include <iostream>
#include "Store.h"
#include <cstring>
using namespace std;


Store::Store() {
    store_id = 0;
    store_address[0] = '\0';
    store_phone[0] = '\0';
    store_email[0] = '\0';
    store_created_at.day = 0;
    store_created_at.month = 0;
    store_created_at.year = 0;
    store_is_active = true;
}

Store::Store(int id, const char* address, const char* phone, const char* email, Date storeDate,  bool active)
{
    store_id = id;
    strcpy_s(store_address, sizeof(store_address), address);
    strcpy_s(store_phone, sizeof(store_phone), phone);
    strcpy_s(store_email, sizeof(store_email), email);
    store_created_at = storeDate;
    store_is_active = active;
    cout << "---------------------------------------------" << endl;
    }

// SETTERS
void Store ::setStoreId(int id) { store_id = id; }
void Store::setStoreAddress(const char* address) { strcpy_s(store_address, sizeof(store_address), address); }
void Store::setStorePhone(const char* phone) { strcpy_s(store_phone, sizeof(store_phone), phone); }
void Store::setStoreEmail(const char* email) { strcpy_s(store_email, sizeof(store_email), email); }
void Store::setStoreCreated_at(Date date) { store_created_at = date; }
void Store::setStore_is_active(bool active) { store_is_active = active; }

// getters
int Store::getStoreId() const { return store_id; }
const char* Store::getStoreAddress() const { return store_address; }
const char* Store::getStorePhone()const{ return store_phone; }
const char* Store::getStoreEmail()const{ return store_email; }
Date Store::getStoreCreated_at()const{ return store_created_at; }
bool Store::getStore_is_active()const{ return store_is_active; }

void Store::loadStoreFromConsole() {
    cout << "---LOAD DATA FROM STORE---" << endl;
    //cout << "Store ID:"; cin >> store_id; cin.ignore(1000, '\n'); Missing Numeration

    cout << " Store Address"; cin.getline(store_address, 100);
    cout << "Store Phone"; cin.getline (store_phone, 20);
    cout << "Store Email"; cin.getline(store_email, 50);
    cout << "Store Created at (dd/mm/yyyy)"; cin >> store_created_at.day >> store_created_at.month >> store_created_at.year;
    cin.ignore(1000, '\n');
    store_is_active = true;
    if (cin.fail()) {
        cin.clear();
    }
    cin.ignore(1000, '\n');

    cout << "---------------------------------------------" << endl;
}
void Store:: loadDetailFromConsole()
{
    cout << "---LOAD DATA FROM STORE---" << endl;
    //cout << "Store ID:"; cin >> store_id; cin.ignore(1000, '\n');

    cout << " Store Address"; cin.getline(store_address, 100);
    cout << "Store Phone"; cin.getline(store_phone, 20);
    cout << "Store Email"; cin.getline(store_email, 50);
    cout << "Store Created at (dd/mm/yyyy)"; cin >> store_created_at.day >> store_created_at.month >> store_created_at.year;
    cin.ignore(1000, '\n');
    store_is_active = true;
    if (cin.fail()) {
        cin.clear();
    }
    cin.ignore(1000, '\n');

    cout << "---------------------------------------------" << endl;
}


void Store::ShowStore()const 
 {
    cout << "---STORE DATA---" << endl;
    cout << "STORE ID " << store_id  << endl;
    cout << "STORE ADDRESS " << store_address << endl;
    cout << "STORE PHONE " << store_phone << endl;
    cout << "STORE EMAIL " << store_email  << endl;
    cout << "STORE CREATED AT " << store_created_at.day << "/" << store_created_at.month << "/"<< store_created_at.year << endl;
}
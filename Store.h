#define _CRT_SECURE_NO_WARNINGS
#ifndef STORE_H
#define STORE_H
#include "Date.h"

#include <iostream>
#include <cstring>
#include <sstream>


class Store { 
private:
	int store_id;
	char store_address[100];
	char store_phone[20];
	char store_email[50];
    Date store_created_at;
    bool store_is_active;

public:
	//CONSTRUCTORS
    Store();
	Store(int id, const char* address, const char* phone,  const char* email, Date storeDate, bool active);

	// SETTERS
	void setStoreId(int id);// { store_id = id; }
	void setStoreAddress(const char* address);// { strcpy_s(store_address, sizeof(store_address), address); }
	void setStorePhone(const char* phone);// { strcpy_s(store_phone, sizeof(store_phone), phone); }
	void setStoreEmail(const char* email);// { strcpy_s(store_email, sizeof(store_email), email); }
	void setStoreCreated_at(Date date);// { store_created_at = date; }
	void setStore_is_active(bool active);// { store_is_active = active; }
	
	// getters
	int getStoreId()const;// {return store_id; }
	const char* getStoreAddress()const;//{return store_address;}
	const char* getStorePhone()const;//{return store_phone;}
	const char* getStoreEmail()const;//{return store_email;}
	Date getStoreCreated_at()const;//{return store_created_at;}
    bool getStore_is_active()const;//{return store_is_active;}

	//void mostrarStore();
	void loadStoreFromConsole();
	void loadDetailFromConsole();
	void ShowStore()const;

	};
#endif
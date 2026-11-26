#pragma once
#ifndef CATEGORY_H
#define CATEGORY_H 
#include <string>

class Category { 
private:
	int category_id;
    char category_name[150];
    char category_created_at[50];
    bool category_is_active;

public:
    Category();
    Category(int id, const char* name, const char* date, bool active=true);

    //SETTERS
    void setCategoryId(int id);
    void setCategoryName(const char* newName);
    void setCreatedAt (const char* date);
    void setIsActive(bool active);
    
    //GETTERS
    int getCategoryId() const;
    const char* getCategoryName() const;
    const char* getCreatedAt() const;
    bool getIsActive() const;
    
    void showCategory() const;

};
#endif

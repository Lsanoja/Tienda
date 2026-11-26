#ifndef CATEGORYMANAGER_H
#define CATEGORYMANAGER_H
#include <vector>
#include "Category.h"


class CategoryManager
{
private:
	std::vector<Category> CategoriesList;
	const char* fileName = "CATEGORY.csv";
	int GetNextId() const;

public:
	void LoadFromCSV();
	void SaveCategoryToCSV();
	//---CRUD--- CREATE, READ, UPDATE, DELETE
	void ShowActiveCategories() const;
	void AddCategory(const char* name, const char* date);
	void SearchCategoriesForId(int id) const;
	void ModifyCategories(int id, const char* newName);
	void ShowAllCategories() const;
	void DeleteCategory(int id);
	
};
#endif

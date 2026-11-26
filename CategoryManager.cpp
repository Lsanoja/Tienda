#include "CategoryManager.h"
#include <iostream>
#include <fstream>
#include <sstream>
#include <string>

using namespace std;

// 1.Charge from CSV
void CategoryManager::LoadFromCSV() {
	CategoriesList.clear();
	ifstream file(fileName);
    if (!file.is_open()) {
		cout << "Error opening file" << endl;
		return;
    }

	string linea;
	getline(file, linea);//FIRST LINE
	while (getline(file, linea)) { 
		if (linea.empty()) {
            continue;
	}
		stringstream ss(linea);
		string idStr, name, date, activeStr;
		getline(ss, idStr, ',');
		getline(ss, name, ',');
		getline(ss, date, ',');
		getline(ss, activeStr, ',');

		if (!idStr.empty()) {

			int id = stoi(idStr);
			bool active = (activeStr == "1" || activeStr == "true");
			Category tempCategory(id, name.c_str(), date.c_str(), active);
			CategoriesList.push_back(tempCategory);
		}
	}
	file.close();
	cout << "Categories loaded successfully" << endl;
}

void CategoryManager::SaveCategoryToCSV() {
	ofstream file(fileName);
	if (!file.is_open()) {
		cout << "Error to opening the file" << fileName << endl;
		return;
	}
	file << "category_id, category_name, created at, is_active\n";
	for ( auto&Category : CategoriesList) {
		file << Category.getCategoryId() << ","
			<< Category.getCategoryName() << ","
			<< Category.getCreatedAt() << ","
			<< Category.getIsActive() << "\n";
	}
	file.close();
    cout << "Categories saved successfully" << endl;

}

void CategoryManager::ShowActiveCategories() const {
	cout << "\n --- LIST ACTIVE CATEGORIES ---\n" << endl;
	int count = 0;
	for (const auto& Category : CategoriesList) {
		if (Category.getIsActive()) {
			Category.showCategory();
			count++;
		}
	}
	if (count == 0) {
		cout << "There are no active categories" << endl;
	}
}

void CategoryManager::AddCategory(const char* Name, const char* Date) {
	/*for (auto& Category : CategoriesList) {
        if (Category.getCategoryId() == Id) {
            cout << "Category with ID " << Id << " already exists." << endl;
            return;
        }
	}*/
	int autoId = GetNextId();
	Category newCategory(autoId,Name, Date, true);
    CategoriesList.push_back(newCategory);
	cout << "Category " << Name << "added successfully." << endl;
	}

void CategoryManager::SearchCategoriesForId(int id) const {
	cout << "\n --- SEARCH CATEGORY BY ID ---\n" << endl;
	for (const auto& Category : CategoriesList) {
		if (Category.getCategoryId() == id) {
			Category.showCategory();
			return;
		}
	}
	cout << "Category with the ID " << id << " does not exist." << endl;
}

void CategoryManager::ModifyCategories(int id, const char* newName) {
	for (auto& Category : CategoriesList) {
		if (Category.getCategoryId() ==id) {
			Category.setCategoryName(newName);
			cout << "Category '" << newName << "' modified successfully." << endl;
			return;
		}
	}
	cout<<" Category with the ID "<< id << " does not exist." << endl;
}

void CategoryManager::ShowAllCategories() const {
	for (const auto& Category : CategoriesList) {
		Category.showCategory();
	}
}

void CategoryManager::DeleteCategory(int id) {
    for (auto& Category : CategoriesList) {
        if (Category.getCategoryId() == id) {
            Category.setIsActive(false);
            cout << "Category '" << Category.getCategoryName() << "' deleted successfully." << endl;
            return;
        }
    }
    cout << "Category with the ID " << id << " does not exist." << endl;
}

int CategoryManager::GetNextId() const {
    if (CategoriesList.empty()) {
        cout << "The file is empty" << endl;
        return 1;
    }
    int maxId = 0;
    for (const auto& Category : CategoriesList) {
        if (Category.getCategoryId() > maxId) {
            maxId = Category.getCategoryId();
        }
    }
    return maxId + 1;
}
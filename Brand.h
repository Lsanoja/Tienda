#pragma once
#ifndef BRAND_H
#define BRAND_H
#include <string>

class Brand
{
	private:
		int brand_id;
		char brand_name[150];
		char brand_created_at[50];
		bool brand_is_active; // TRUE = Activo, FALSE = Eliminado lógicamente
public:
	Brand();
	Brand(int id, const char* name ,const char* date, bool active = true);

	//SETTERS
	void setBrandId(int id);
	void setBrandName(const char* newName);
	void setBrandCreatedAt(const char* date);
	void setBrandIsActive(bool active);

	//GETTTERS
	int getBrandId() const;
	const char* getBrandName() const;
	const char* getCreatedAt() const;
	bool getIsActive() const;

	void showBrand() const;
	//void ShowMenuBrand() const;
	//void brandMenu() const;

};

#endif
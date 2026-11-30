#ifndef CUSTOMERPRICEMANAGER_H
#define CUSTOMERPRICEMANAGER_H

#include <vector>
#include "CustomerPrice.h"
#include "string"
using namespace std;

class CustomerPriceManager {
private:
    vector<CustomerPrice> customerPricesList;
    string fileName="customerPrices.csv";
    
    int getCustomerPriceIndex(int customerId, int productId) const;

public:
    void loadCustomerPriceFromCSV();
    void saveCustomerPriceToCSV();
    //---CRUD--- CREATE, READ,UPDATE,DELETE// In this case 
  
    void searchCustomerPriceForId(int customerId) const;

    void addCustomerPrice(int customerId, int productId, double purchasePrice, int discountPercent, double customerPrice, bool isActive);
    //void showActiveCustomerPrice() const;
   // void showAllCustomerPrice() const;
};
#endif

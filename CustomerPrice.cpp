#include "CustomerPrice.h"

    CustomerPrice::CustomerPrice() {
        customer_id = 0;
        product_id = 0;
        purchase_price = 0.0;
        discount_percent = 0;
        customer_price = 0.0;
        is_active = false;
    }
    CustomerPrice::CustomerPrice(int customer_id, int product_id, double purchase_price, int discount_percent, double customer_price, bool is_active)
    {
    this->customer_id = customer_id;
    this->product_id = product_id;
    this->purchase_price = purchase_price;
    this->discount_percent = discount_percent;
    this->customer_price = customer_price;
    this->is_active = is_active;

    }
       
    //getter
    int CustomerPrice::getCustomerId() const { return customer_id; }
    int CustomerPrice::getProductId() const { return product_id; }
    double CustomerPrice::getPurchasePrice() const { return purchase_price; }
    int CustomerPrice::getDiscountPercent() const { return discount_percent; }
    double CustomerPrice::getCustomerPrice() const { return customer_price; }
    bool CustomerPrice::getIsActive() const { return is_active; }
    //setter
    void CustomerPrice::setCustomerId(int customer_id) { this->customer_id = customer_id; }
    void CustomerPrice::setProductId(int product_id) { this->product_id = product_id; }
    void CustomerPrice::setPurchasePrice(double purchase_price) { this->purchase_price = purchase_price; }
    void CustomerPrice::setDiscountPercent(int discount_percent) { this->discount_percent = discount_percent; }
    void CustomerPrice::setCustomerPrice(double customer_price) { this->customer_price = customer_price; }
    void CustomerPrice::setIsActive(bool is_active) { this->is_active = is_active; }

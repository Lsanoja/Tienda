#ifndef CUSTOMERPRICE_H
#define CUSTOMERPRICE_H


class CustomerPrice {
private:
    int customer_id;
    int product_id;
    double purchase_price;
    int discount_percent;
    double customer_price;
    bool is_active;

public:
    CustomerPrice();
    CustomerPrice(int customer_id, int product_id, double purchase_price, int discount_percent, double customer_price, bool is_active);
    //getter
    int getCustomerId() const;// { return customer_id; }
    int getProductId() const;// { return product_id; }
    double getPurchasePrice()const ;// const { return purchase_price; }
    int getDiscountPercent() const;// { return discount_percent; }
    double getCustomerPrice() const;// { return customer_price; }
    bool getIsActive() const;// { return is_active; }
    //setter
    void setCustomerId(int customer_id);// { this->customer_id = customer_id; }
    void setProductId(int product_id);// { this->product_id = product_id; }
    void setPurchasePrice(double purchase_price);//{ this->purchase_price = purchase_price; }
    void setDiscountPercent(int discount_percent);//{ this->discount_percent = discount_percent; }
    void setCustomerPrice(double customer_price);//{ this->customer_price = customer_price; }
    void setIsActive(bool is_active);//{ this->is_active = is_active; }

};
#endif

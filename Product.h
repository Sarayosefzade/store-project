#ifndef PRODUCT_H_INCLUDED
#define PRODUCT_H_INCLUDED
#include<string>
#include"Date.h"

class Product
{public:
    friend class Store;
    Product(int&, std::string&, float&, std::string&, Date&, int&);
    Product() {};
    void setId(int);
    int getId() const;
    void setName(std::string);
    std::string getName() const;
    void setPrice(float);
    float getPrice() const;
    void setBrand(std::string);
    std::string getBrand() const;
    void setExpire(Date&);
    Date getExpire() const;
    void setquantity(int);
    int getquantity() const;

private:
    int id;
    std::string name;
    float price;
    std::string brand;
    Date expire_date;
    int quantity;

};

#endif // PRODUCT_H_INCLUDED

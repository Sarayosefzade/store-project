#include"Customer.h"
#include<iostream>
#include"Date.h"
#include<string>
#include<stdexcept>
#include"Product.h"


Product::Product(int &i, std::string &n, float &p, std::string &b, Date &d, int &q)
{
    setId(i);
    setName(n);
    setPrice(p);
    setBrand(b);
    setExpire(d);
    setquantity(q);
}
void Product::setId(int i)
{
    id = i;
}
int Product::getId() const
{
    return id;
}
void Product::setName(std::string n)
{
    name = n;
}
std::string Product::getName() const
{
    return name;
}
void Product::setPrice(float p)
{if(p<0)
    throw std::invalid_argument("Price cannot be negative!");
    else
    price = p;
}
float Product::getPrice() const
{
    return price;
}
void Product::setBrand(std::string b)
{
    brand = b;
}
std::string Product::getBrand() const
{
    return brand;
}
void Product::setExpire(Date &d)
{
    expire_date = d;
}
Date Product::getExpire() const
{
    return expire_date;
}
void Product::setquantity(int q)
{if(q < 0)
    throw std::invalid_argument("quantity cannot be negative!");
    else
    quantity = q;
}
int Product::getquantity() const
{
    return quantity;
}

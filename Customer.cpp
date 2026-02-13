#include"Product.h"
#include<list>
#include<iostream>
#include"Date.h"
#include"Customer.h"
#include<string>
#include"stock.h"
#include<stdexcept>
#include<ctime>

std::list<Receipt> Customer:: history;
Customer::Customer(int i, std::string n, std::string p, std::string a, float b)
{
    setId(i);
    setName(n);
    setPhoneNumber(p);
    setAddress(a);
    setBalance(b);
}
void Customer::setId(int i)
{
    id = i;
}
int Customer::getId() const
{
    return id;
}
void Customer::setName(std::string n)
{
    name = n;
}
std::string Customer::getName() const
{
    return name;
}
void Customer::setPhoneNumber(std::string ph)
{
    phone_number = ph;
}
std::string Customer::getPhoneNumber() const
{
    return phone_number;
}
void Customer::setAddress(std::string a)
{
    address = a;
}
std::string Customer::getAddress() const
{
    return address;
}
void Customer::setCart(Cart c)
{Receipt r(c);
    history.push_back(r);
    cart = c;
}
Cart& Customer::getCart()
{
    return cart;
}
void Customer::setBalance(float b)
{if(b<=0)
    throw std::invalid_argument("Balance is not enough!");
    else
    balance = b;
}
float Customer::getBalance() const
{
    return balance;
}
float Customer::get_total_purchase_amount()
{float total_purchase = 0;
    for(auto i = history.begin(); i!= history.end(); i++)
        total_purchase += i->get_total_price();
    return total_purchase;
}

void Customer::convert_cart_to_receipt()
{
    Receipt r(cart);
    float total = r.get_total_price();
    if(total > balance)
        throw std::invalid_argument("Balance is not enough!");
        else
    balance -= total;
    history.push_back(r);
    cart.reset();
    Date today;
    time_t now = time(0);
    tm* ltm = localtime(&now);
    today.setYear(1900 + ltm->tm_year);
    today.setMonth(1 + ltm->tm_mon);
    today.setDay(ltm-> tm_mday);
    r.date = today;
}

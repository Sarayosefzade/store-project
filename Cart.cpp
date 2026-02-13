#include<iostream>
#include<utility>
#include<list>
#include"Customer.h"

void Cart::add(int id, int q)
{
    items.push_back(std::make_pair(id, q));
}
void Cart::remove_item(int &id)
{
    for(auto i = items.begin(); i!=items.end(); i++)
        if(i->first == id)
        items.erase(i);
}
void Cart::print() const
{for (auto i = items.begin(); i != items.end(); i++)
    {
        std::cout << "ID: " << i->first << std::endl;
        std::cout << "Quantity: " << i->second << std::endl;
    }}
float Cart::get_total_price()const
{
float p = 0;
    for(auto i = items.begin(); i!=items.end(); i++)
    {
        for(auto j = Store::products.begin(); j!= Store::products.end(); j++)
        {
            if(j->getId() == i->first)
                p += j->getPrice() * i->second;
        }}
        return p;}
void Cart::reset()
{
    items.clear();
}
//void Cart::check_out()
//{
//    convert_cart_to_receipt();
//}

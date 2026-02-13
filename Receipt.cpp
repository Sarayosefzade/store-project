#include<iostream>
#include"Customer.h"

Receipt::Receipt(Cart c)
{
    std::copy(c.items.begin(), c.items.end(), std::back_inserter(this->items));
}

float Receipt::get_total_price() const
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

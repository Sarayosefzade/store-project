#include<iostream>
#include"stock.h"

int Stock::get_count(int id) const
{int count = 0;
    for(auto i = product.begin(); i!=product.end(); i++)
        if(i->first == id)
            count = i->second;
    return count;

}
void Stock::change_count_by(int id, int c)
{
    for(auto i = product.begin(); i!=product.end(); i++)
    {if(i->first == id)
        i->second += c;
    }
}

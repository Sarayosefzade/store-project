#include<iostream>
#include"Customer.h"
#include"Date.h"
#include<list>
#include<fstream>
#include<utility>
#include<stdexcept>
#include"Product.h"

std::list<Customer> Store:: customers;
std::list<Product> Store:: products;
Store::Store()
{
    std::ifstream in("store.txt");
    read_from_file();
}
void Store:: checkout(int idd)
{
    for(auto i = customers.begin(); i!= customers.end(); i++)
        {{if(i->getId() == idd)
        i->convert_cart_to_receipt();
         }
        for(auto j = i->getCart().items.begin(); j!= i->getCart().items.end(); j++)
            for(auto k = stock.product.begin(); k!= stock.product.end(); k++)
                {if(j->first == k->first)
                    k->second -= j->second;}}
}
void Store::add_customer()
{int id;
std::string name;
std::string phoneNumber;
std::string address;
float balance;
Cart mycart;
    std::cin>> id;
    std::cin>> name;
    std::cin>> phoneNumber;
    std::cin>> address;
    std::cin>>balance;
    Customer n(id, name, phoneNumber, address, balance);
    customers.push_back(n);

}
void Store::add_product()
{int id;
std::string name;
float price;
std::string brand;
Date expire;
int q;
    std::cin>> id;
    std::cin>> name;
    std::cin>> price;
    std::cin>> brand;
    std::cin>> expire;
    std::cin>> q;
    Product addProduct(id, name, price, brand, expire, q);
    products.push_back(addProduct);
    stock.change_count_by(id, q);
}
void Store::view_products()
{
    for (auto i = products.begin(); i != products.end(); i++)
    {
       /* if (i->getquantity() > 0)
            std::cout << i->getId() << std::endl;*/
        std::cout <<"ID: " << i->getId() << std::endl;
        std::cout <<"Name: " << i->getName() << std::endl;
        std::cout <<"Brand: " << i->getBrand() << std::endl;
        std::cout <<"Price: " << i->getPrice() << std::endl;
        std::cout <<"Ex Date: " << i->getExpire() << std::endl;
        std::cout <<"Quantity: " << i->getquantity() << std::endl;
    }}

void Store::sales_report(Date &s, Date &e)
{
    float totalSale = 0;
    float max = 0;
    Date maxdate;
    while (s != e)
    {
        Date tmp = s;
        float total = 0;
        for (auto i = customers.begin(); i != customers.end(); i++)
        {
            for (auto k = i->history.begin(); k != i->history.end(); k++)

                if (k->date == tmp)
                {
                    total += k->get_total_price();
                }
        }

        float t = total / 100;
        while (t)
        {
            std::cout << "++ ";
            t--;
        }
        if (total > max)
        {
            max = total;
            maxdate = s;
        }
        totalSale += total;
        s++;
    }
    std::cout << "sum of sale: " << totalSale<< std::endl;
    std::cout << "date of highest range of sale: " << maxdate << std::endl;

}
void Store::save_to_file()
{
    std::ofstream out("store.txt");
//    std::ofstream out;
//    out.open("out.txt");
    if(!out)
    {
        throw std::invalid_argument("Error in files!");
    }
    int q = customers.size();
    out << q << std::endl;
    for(auto i = customers.begin(); i!= customers.end(); i++)
    {   for(int z = 1;z <= q; z++)

        out<< i->getId() <<std::endl;
        out<< i->getName()<<std::endl;
        out<< i->getPhoneNumber()<<std::endl;
        out<< i->getAddress()<<std::endl;
        out<< i->getBalance()<<std::endl;
        for(auto j = i->cart.items.begin(); j!= i->cart.items.end(); j++)
        {out<< j->first<< std::endl;
        out<< j->second<< std::endl;
        }
        q--;}
    for(auto i = customers.begin(); i!= customers.end(); i++)
    {
        for(auto j = i->history.begin(); j!= i->history.end(); j++)
            for(auto l = j->items.begin(); l!= j->items.end(); l++)
                {out<< l->first<< std::endl;
                    out<< l->second<< std::endl;
    }
    }
    int w = products.list::size();
    out<< w << std::endl;
    for(auto i = products.begin(); i!= products.end(); i++)
    {   for(int z = 0;z <= w; z++)
        out<< i->getId()<< std::endl;
        out<< i->getName() << std::endl;
        out<< i->getPrice()<< std::endl;
        out<< i->getBrand()<< std::endl;
        out<< i->getExpire()<< std::endl;
        w--;
    }
    int e = stock.product.list::size();
    out<< e << std::endl;
    for(auto i = stock.product.begin(); i!= stock.product.end(); i++)
    {   for(int z = 0;z <= e; z++)    {
        out<< i->first<< std::endl;
        out<< i->second<< std::endl;
        e--;
    }
    out.close();
}}
void Store::read_from_file()
{   std::ifstream in("store.txt");
   if(!in)
    {
        throw std::invalid_argument("Error in files!");
    }

    int r = customers.size();
    in >> r;
    for(auto i = customers.begin(); i!= customers.end(); i++)
    {{
         for(int z = 0;z <= r; z++)
        in>> i->id;
        in>> i->name;
        in>> i->phone_number;
        in>> i->address;
        in>> i->balance;
        r--;}
        for(auto k = i->history.begin(); k!= i->history.end(); k++)
        {
                for(auto j = k->items.begin(); j!= k->items.end(); k++)
                    {in>> j->first;
                    in>> j->second;
        }
    }}
    int t = products.list::size();
    in >> t;
    for(auto i = products.begin(); i!= products.end(); i++)
    {   for(int z = 0;z <= t; z++)
        in>> i->id;
        in>> i->name;
        in>> i->price;
        in>> i->brand;
        in>> i->expire_date;
        t--;
    }
    int d = stock.product.list::size();
    in>> d;
    for(auto i = stock.product.begin(); i!= stock.product.end(); i++)
    {   for(int z = 0;z <= d; z++)
        in >> i->first;
        in >> i->second;
        d--;
    }
    in.close();
}

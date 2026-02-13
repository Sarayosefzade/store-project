#ifndef CUSTOMER_H_INCLUDED
#define CUSTOMER_H_INCLUDED
#include<list>
#include"Date.h"
#include<string>
#include<utility>
#include"stock.h"
#include"Product.h"

class Cart
{public:
    friend class Store;
    friend class Receipt;
    float get_total_price() const;
    void add(int, int);
    void remove_item(int&);
    void print() const;
    //void check_out();
    void reset();
private:
    std::list<std::pair <int, int>> items;
};

class Receipt
{public:
    friend class Customer;
    friend class Store;
    //friend class Cart;
    Receipt(Cart);
    float get_total_price() const;

private:
     Date date;
    std::list<std::pair<int, int>> items;

};
class Customer
{public:
    friend class Receipt;
    friend class Store;
    Customer(int = 0, std::string = "" , std::string = "", std::string = "", float = 0);
    void convert_cart_to_receipt();
    float get_total_purchase_amount();
    void setId(int);
    int getId() const;
    void setName(std::string);
    std::string getName() const;
    void setPhoneNumber(std::string);
    std::string getPhoneNumber() const;
    void setAddress(std::string);
    std::string getAddress() const;
    void setCart(Cart);
    Cart& getCart();
    void setBalance(float);
    float getBalance()const;


private:
    static std::list<Receipt> history;
    int id;
    std::string name;
    std::string phone_number;
    std::string address;
    Cart cart;
    float balance;
};

class Store
{public:
    friend class Receipt;
    friend class Cart;
    friend class Customer;
    friend class Product;
    Store();
    void checkout(int);
    void add_customer();
    void add_product();
    void view_products();
    void save_to_file();
    void sales_report(Date&, Date&);
    void read_from_file();
    Customer getCustomer(int k)
    {
        for(auto i = customers.begin(); i!= customers.end(); i++)
            if(k == i-> getId())
        return *i;
        throw std::runtime_error("Customer not found");
    }

private:
    Stock stock;
    static std::list<Customer> customers;
    static std::list<Product> products;
};


#endif // CUSTOMER_H_INCLUDED

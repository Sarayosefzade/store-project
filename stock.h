#ifndef STOCK_H_INCLUDED
#define STOCK_H_INCLUDED
#include<utility>
#include<list>

class Stock
{public:
    Stock() {};
    friend class Store;
    int get_count(int) const;
    void change_count_by(int, int);

private:
    std::list<std::pair<int, int>> product;


};


#endif // STOCK_H_INCLUDED

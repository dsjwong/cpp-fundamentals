#ifndef INVENTORY_H
#define INVENTORY_H
#include "Item.h"
#include <iostream>
class Inventory {
private:
    Item<int>* items;
    int size;
public:
    Inventory();
    Inventory(const Inventory& other);
    ~Inventory();
    void addItem(const Item<int>& newItem);
    Inventory& operator=(const Inventory& other);
    friend Inventory operator+(const Inventory& lhs, const Inventory& rhs);
    friend std::ostream& operator<<(std::ostream& os, const Inventory& inv);
};
#endif

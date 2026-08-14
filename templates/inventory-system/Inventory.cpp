#include "Inventory.h"

Inventory::Inventory() : items(nullptr), size(0) {}

Inventory::Inventory(const Inventory& other) : items(nullptr), size(0) {
    if (other.size > 0) {
        size = other.size;
        items = new Item<int>[size];
        for (int i = 0; i < size; i++) items[i] = other.items[i];
    }
}

Inventory::~Inventory() { delete[] items; }

Inventory& Inventory::operator=(const Inventory& other) {
    if (this == &other) return *this;
    delete[] items;
    size = other.size;
    items = new Item<int>[size];
    for (int i = 0; i < size; i++) items[i] = other.items[i];
    return *this;
}

Inventory operator+(const Inventory& lhs, const Inventory& rhs) {
    Inventory merged;
    merged.size = lhs.size + rhs.size;
    merged.items = new Item<int>[merged.size];
    for (int i = 0; i < lhs.size; i++) merged.items[i] = lhs.items[i];
    for (int i = 0; i < rhs.size; i++) merged.items[lhs.size + i] = rhs.items[i];
    return merged;
}

void Inventory::addItem(const Item<int>& newItem) {
    Item<int>* temp = new Item<int>[size + 1];
    for (int i = 0; i < size; i++) temp[i] = items[i];
    temp[size] = newItem;
    delete[] items;
    items = temp;
    size++;
}

std::ostream& operator<<(std::ostream& os, const Inventory& inv) {
    os << "[";
    for (int i = 0; i < inv.size; i++) {
        os << inv.items[i];
        if (i < inv.size - 1) os << ", ";
    }
    os << "]";
    return os;
}

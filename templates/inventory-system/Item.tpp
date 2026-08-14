#include "Item.h"

template <typename T>
Item<T>::Item(const string& name, T value, T weight) : name(name), value(value), weight(weight) {}

template <typename T>
Item<T> Item<T>::operator+(const Item<T>& other) const {
    return Item<T>(this->name, this->value + other.value, this->weight + other.weight);
}

template <typename T>
Item<T> Item<T>::operator*(const T& scalar) const {
    return Item<T>(this->name, this->value * scalar, this->weight * scalar);
}

template <typename T>
bool Item<T>::operator==(const Item<T>& other) const {
    return (this->name == other.name) && (this->value == other.value) && (this->weight == other.weight);
}

template <typename T>
bool Item<T>::operator<(const Item<T>& other) const {
    return this->value < other.value;
}

template <typename U>
ostream& operator<<(ostream& os, const Item<U>& i) {
    os << i.name << " (Value: " << i.value << ", Weight: " << i.weight << ")";
    return os;
}

template <typename T1, typename T2>
Item<double> operator+(const Item<T1>& lhs, const Item<T2>& rhs) {
    return Item<double>(lhs.name, static_cast<double>(lhs.value) + static_cast<double>(rhs.value),
                        static_cast<double>(lhs.weight) + static_cast<double>(rhs.weight));
}

template <typename T1, typename T2>
Item<double> operator*(const Item<T1>& item, const T2& scalar) {
    return Item<double>(item.name, static_cast<double>(item.value) * static_cast<double>(scalar),
                        static_cast<double>(item.weight) * static_cast<double>(scalar));
}

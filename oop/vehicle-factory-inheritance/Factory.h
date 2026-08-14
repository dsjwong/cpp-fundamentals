#ifndef FACTORY_H
#define FACTORY_H
#include "Vehicle.h"
#include <typeinfo>
class Factory {
private:
    Vehicle** vehicles; int capacity; int count;
public:
    Factory(int cap);
    ~Factory();
    void addVehicle(Vehicle* vehicle);
    void listAllVehicles() const;
    void listCombustionVehicles() const;
    void listElectricVehicles() const;
    double calculateTotalCombustionCost() const;
    double calculateTotalElectricCost() const;
    double calculateTotalCost() const;
};
#endif

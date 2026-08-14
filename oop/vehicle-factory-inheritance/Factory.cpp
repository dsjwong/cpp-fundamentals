#include "Factory.h"
Factory::Factory(int cap) : capacity(cap), count(0) { vehicles = new Vehicle*[capacity]; }
Factory::~Factory() { for (int i = 0; i < count; i++) delete vehicles[i]; delete[] vehicles; }
void Factory::addVehicle(Vehicle* vehicle) {
    if (count < capacity) vehicles[count++] = vehicle;
    else cout << "Factory is full, cannot add more vehicles!" << endl;
}
void Factory::listAllVehicles() const { for (int i = 0; i < count; i++) vehicles[i]->displayInfo(); }
void Factory::listCombustionVehicles() const {
    for (int i = 0; i < count; i++) if (typeid(*vehicles[i]) == typeid(CombustionVehicle)) vehicles[i]->displayInfo();
}
void Factory::listElectricVehicles() const {
    for (int i = 0; i < count; i++) if (typeid(*vehicles[i]) == typeid(ElectricVehicle)) vehicles[i]->displayInfo();
}
double Factory::calculateTotalCombustionCost() const {
    double t = 0; for (int i = 0; i < count; i++) if (typeid(*vehicles[i]) == typeid(CombustionVehicle)) t += vehicles[i]->calculateCost(); return t;
}
double Factory::calculateTotalElectricCost() const {
    double t = 0; for (int i = 0; i < count; i++) if (typeid(*vehicles[i]) == typeid(ElectricVehicle)) t += vehicles[i]->calculateCost(); return t;
}
double Factory::calculateTotalCost() const {
    double t = 0; for (int i = 0; i < count; i++) t += vehicles[i]->calculateCost(); return t;
}

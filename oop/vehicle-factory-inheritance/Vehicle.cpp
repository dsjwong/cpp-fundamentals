#include "Vehicle.h"
using namespace std;

Vehicle::Vehicle(const string& model, double price, int yearOfProduction)
    : model(model), price(price), yearOfProduction(yearOfProduction) {}

CombustionVehicle::CombustionVehicle(const string& model, double price, int yearOfProduction,
                                     double fuelConsumption, int emissionLevel)
    : Vehicle(model, price, yearOfProduction), fuelConsumption(fuelConsumption), emissionLevel(emissionLevel) {}

void CombustionVehicle::displayInfo() const {
    cout << "Combustion Vehicle: " << model << ", Year of Production: " << yearOfProduction
         << ", Price: " << price << " hkd, Fuel Consumption: " << fuelConsumption
         << " liters/100km, Emission Level: " << emissionLevel << endl;
}
double CombustionVehicle::calculateCost() const {
    return price + (fuelConsumption * 8.0 * 15000) / 100;
}

ElectricVehicle::ElectricVehicle(const string& model, double price, int yearOfProduction,
                                 int batteryCapacity, int range)
    : Vehicle(model, price, yearOfProduction), batteryCapacity(batteryCapacity), range(range) {}

void ElectricVehicle::displayInfo() const {
    cout << "Electric Vehicle: " << model << ", Year of Production: " << yearOfProduction
         << ", Price: " << price << " hkd, Battery Capacity: " << batteryCapacity
         << "kWh, Range: " << range << "km" << endl;
}
double ElectricVehicle::calculateCost() const {
    return price + (batteryCapacity * 1.0 * 15000) / range;
}

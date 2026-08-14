#ifndef VEHICLE_H
#define VEHICLE_H
#include <string>
#include <iostream>
using namespace std;

class Vehicle {
protected:
    string model; double price; int yearOfProduction;
public:
    Vehicle(const string& model, double price, int yearOfProduction);
    virtual void displayInfo() const = 0;
    virtual double calculateCost() const { return price; }
    virtual ~Vehicle() {}
};

class CombustionVehicle : public Vehicle {
private:
    double fuelConsumption; int emissionLevel;
public:
    CombustionVehicle(const string& model, double price, int yearOfProduction,
                      double fuelConsumption, int emissionLevel);
    double getFuelConsumption() const { return fuelConsumption; }
    int getEmissionLevel() const { return emissionLevel; }
    virtual void displayInfo() const override;
    virtual double calculateCost() const override;
};

class ElectricVehicle : public Vehicle {
private:
    int batteryCapacity; int range;
public:
    ElectricVehicle(const string& model, double price, int yearOfProduction,
                    int batteryCapacity, int range);
    int getBatteryCapacity() const { return batteryCapacity; }
    int getRange() const { return range; }
    virtual void displayInfo() const override;
    virtual double calculateCost() const override;
};
#endif

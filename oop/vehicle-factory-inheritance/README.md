# Vehicle Factory — Inheritance (C++ OOP)

Implements the Factory design pattern with C++ inheritance to create different types of vehicles through a unified interface, demonstrating polymorphic object creation.

## Tech Stack

- **Language:** C++17
- **Concepts:** Inheritance, Factory pattern, polymorphism, virtual destructors

## Class Hierarchy

```
Vehicle (abstract base)
├── Car
├── Truck
├── Motorcycle
└── ...

Factory
└── static createVehicle(type) → Vehicle*
```

## Key Concepts

- Abstract `Vehicle` base class with pure virtual methods
- Concrete vehicle subclasses with specialised attributes (payload capacity, speed, fuel type)
- `Factory` class encapsulates object creation logic — callers never use `new` directly
- Virtual destructors ensure proper cleanup of polymorphic objects

## Project Structure

```
cpp-oop-vehicle-factory-inheritance/
├── main.cpp
├── Vehicle.h / Vehicle.cpp
└── Factory.h / Factory.cpp
```

## How to Build & Run

Requires a C++17-compatible compiler (GCC 9+ or Clang 10+). No external libraries required — standard library only.

```bash
g++ -std=c++17 -Wall -o vehicle_factory main.cpp Vehicle.cpp Factory.cpp
./vehicle_factory
```

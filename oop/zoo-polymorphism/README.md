# Zoo Management System — Polymorphism (C++ OOP)

Models a zoo with animals and exhibits using C++ polymorphism and inheritance. Demonstrates runtime dispatch, virtual functions, and abstract base classes in a real-world domain.

## Tech Stack

- **Language:** C++17
- **Concepts:** Polymorphism, abstract classes, virtual functions, inheritance hierarchies

## Class Hierarchy

```
Animal (abstract base)
└── (various animal species — virtual speak(), describe(), etc.)

Exhibit (abstract base)
├── IndoorExhibit
└── OutdoorExhibit

Zoo
└── manages a collection of Exhibit* (polymorphic)
```

## Key Concepts

- Abstract classes with pure virtual functions
- Runtime polymorphism via virtual dispatch
- `dynamic_cast` for safe downcasting
- Object ownership and destructor chaining
- Exhibit-level and zoo-level operations on polymorphic collections

## Project Structure

```
cpp-oop-zoo-polymorphism/
├── main.cpp
├── Animal.h / Animal.cpp
├── Exhibit.h / Exhibit.cpp
├── IndoorExhibit.h / IndoorExhibit.cpp
├── OutdoorExhibit.h / OutdoorExhibit.cpp
├── Zoo.h / Zoo.cpp
```

## How to Build & Run

Requires a C++17-compatible compiler (GCC 9+ or Clang 10+). No external libraries required — standard library only.

```bash
g++ -std=c++17 -Wall -o zoo main.cpp Animal.cpp Exhibit.cpp IndoorExhibit.cpp OutdoorExhibit.cpp Zoo.cpp
./zoo
```

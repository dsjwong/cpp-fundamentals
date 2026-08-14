# Inventory System — Templates & Operator Overloading (C++)

A generic inventory management system using C++ templates to store any item type, with operator overloading for intuitive inventory comparisons and arithmetic.

## Tech Stack

- **Language:** C++17
- **Concepts:** C++ templates, operator overloading, `.tpp` implementation files

## Key Concepts

- `Item<T>`: template class representing an inventory item with quantity and value of type `T`
- `Inventory<T>`: template container for items — add, remove, search, total value
- **Operator overloading:**
  - `operator+` — merge two inventories
  - `operator-` — subtract stock
  - `operator==` / `operator!=` — compare inventories
  - `operator<<` — formatted output
- `.tpp` files: template implementation separated from declaration for clean headers

## Project Structure

```
cpp-templates-inventory-operator-overloading/
├── main.cpp
├── Item.h
├── Item.tpp
├── Inventory.h
└── Inventory.cpp
```

## How to Build & Run

Requires a C++17-compatible compiler (GCC 9+ or Clang 10+). No external libraries required — standard library only.

```bash
g++ -std=c++17 -o inventory main.cpp Inventory.cpp
./inventory
```

## Why Templates?

A single `Inventory<int>` tracks integer quantities, while `Inventory<double>` handles fractional weights — the same class works for both without code duplication.

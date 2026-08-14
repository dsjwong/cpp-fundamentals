# Image Class with Transformations (C++ OOP)

An OOP-based Image class in C++ that encapsulates pixel data and exposes methods for common image transformations — all implemented without external libraries.

## Tech Stack

- **Language:** C++17
- **Concepts:** OOP, operator overloading, 2D arrays, dynamic memory

## Image Class Features

- Store pixel data as a 2D array (grayscale or RGB)
- **Flip:** horizontal and vertical
- **Rotate:** 90° clockwise/counter-clockwise
- **Crop:** extract sub-image by coordinates
- **Brighten/darken:** add scalar offset to all pixels
- **Invert:** negate pixel values (255 - pixel)
- Operator overloading for intuitive syntax

## Project Structure

```
cpp-oop-image-class-transformations/
├── main.cpp
├── image_class.h
└── image_class.cpp
```

## How to Build & Run

Requires a C++17-compatible compiler (GCC 9+ or Clang 10+). No external libraries required — standard library only.

```bash
g++ -std=c++17 -o image_transform main.cpp image_class.cpp
./image_transform
```

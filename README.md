# C++ Linear Algebra Practice

A small C++ project implementing basic Matrix and Vector classes to practice object-oriented programming concepts and manual memory management.

## Overview

This project demonstrates:
- **Class Inheritance**: `Matrix` -> `Vektor` -> `Vektor2D` hierarchy.
- **Manual Memory Management**: Usage of constructors/destructors to track object lifecycles.
- **Pointers & Heap Allocation**: Managing objects on the stack vs. heap.
- **Custom Utility Functions**: Implementing pass-by-value vs. pass-by-pointer operations (`addiere`, `kopiereIn`, `tausche`).

## Structure

- `Matrix`: Base class with fixed 2x1 storage (for demonstration purposes).
- `Vektor`: Adds Euclidean norm calculation (`betrag`).
- `Vektor2D`: Adds specific 2D vector operations.

## Build and Run

Dependencies: CMake and a C++ compiler (GCC, Clang, MSVC).

```bash
mkdir build
cd build
cmake ..
make
./LinearAlgebraDemo
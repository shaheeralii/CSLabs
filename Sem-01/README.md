# CSLab — Sem-01

## Overview

This repository contains the complete Semester 1 lab work for **Computer Programming Lab (CSL 113)**, implemented in C++. It covers 12 labs progressing from basic I/O and conditionals through loops, arrays, functions, recursion, strings, structures, file handling, and pointers — each lab consisting of standalone console programs demonstrating a focused set of concepts.

## Course Information

```text
Course Code: CSL 113
Course Name: Computer Programming Lab
Language: C++
Semester: 01
```

## Repository Navigation

- [Lab-01 — C++ Fundamentals: I/O, Conditionals, and Loops](./Lab-01/README.md)
- [Lab-02 — Conditional Logic and Decision-Making Systems](./Lab-02/README.md)
- [Lab-03 — Loops and Iterative Computation](./Lab-03/README.md)
- [Lab-04 — Nested Loops and Pattern Generation](./Lab-04/README.md)
- [Lab-05 — Arrays and Array-Based Algorithms](./Lab-05/README.md)
- [Lab-06 — Multi-Dimensional Arrays](./Lab-06/README.md)
- [Lab-07 — Functions](./Lab-07/README.md)
- [Lab-08 — Recursion and Function Overloading](./Lab-08/README.md)
- [Lab-09 — String Handling](./Lab-09/README.md)
- [Lab-10 — Structures](./Lab-10/README.md)
- [Lab-11 — File Handling](./Lab-11/README.md)
- [Lab-12 — Pointers](./Lab-12/README.md)

## Lab Summary

| Lab | Topic | Main Concepts |
|---|---|---|
| Lab-01 | C++ Fundamentals: I/O, Conditionals, and Loops | Variables, `if-else`/`switch`, `while` loops, `iomanip` |
| Lab-02 | Conditional Logic and Decision-Making Systems | `if-else` ladders, logical operators, `switch-case`, input validation |
| Lab-03 | Loops and Iterative Computation | `for`/`do-while` loops, nested loops, string accumulation |
| Lab-04 | Nested Loops and Pattern Generation | Two-level nested loops, geometric patterns, menu-driven `switch` |
| Lab-05 | Arrays and Array-Based Algorithms | Parallel arrays, linear search, array rotation, array reversal |
| Lab-06 | Multi-Dimensional Arrays | 2D arrays, matrix addition/transpose, linearization, grid-based games |
| Lab-07 | Functions | Return-value functions, pass-by-reference, multi-parameter logic |
| Lab-08 | Recursion and Function Overloading | Recursive base/recursive cases, function overloading |
| Lab-09 | String Handling | `find`/`replace`, `substr`, case conversion, string reversal |
| Lab-10 | Structures | `struct`, nested structures, struct arrays, CRUD operations |
| Lab-11 | File Handling | `ifstream`/`ofstream`, file copy/append, struct persistence |
| Lab-12 | Pointers | Pointer parameters, dereferencing, pointer arithmetic |

## Learning Progression

The semester builds cumulatively: **Labs 1–2** establish core syntax, I/O, and conditional branching. **Labs 3–4** extend into iteration, from single loops to nested loop-driven patterns. **Labs 5–6** introduce arrays in one and two dimensions, including search, sorting, and matrix operations. **Lab 7** formalizes modular design through functions, which **Lab 8** builds on with recursion and overloading. **Lab 9** applies these skills to string manipulation, while **Lab 10** introduces `struct` to model structured, real-world data. **Lab 11** adds persistence through file I/O, and **Lab 12** closes the semester with pointers, tying together structs, arrays, and functions through pointer-based parameter passing and memory-level manipulation.

## Repository Structure

```text
CSLab/
└── Sem-01/
    ├── Lab-01/
    │   ├── task1_miles_to_km.cpp
    │   ├── ...
    │   └── README.md
    ├── Lab-02/
    │   └── README.md
    ├── Lab-03/
    │   └── README.md
    ├── Lab-04/
    │   └── README.md
    ├── Lab-05/
    │   └── README.md
    ├── Lab-06/
    │   └── README.md
    ├── Lab-07/
    │   └── README.md
    ├── Lab-08/
    │   └── README.md
    ├── Lab-09/
    │   └── README.md
    ├── Lab-10/
    │   └── README.md
    ├── Lab-11/
    │   ├── task1_backup_sys/
    │   ├── task2_quote_store/
    │   ├── task3_std_record_system/
    │   ├── task4_grades_update_app/
    │   └── README.md
    ├── Lab-12/
    │   └── README.md
    └── README.md
```

## Getting Started

Each lab directory is self-contained: its `README.md` documents every task file with a summary table and detailed breakdown, and each `.cpp` file compiles independently with no external dependencies beyond the C++ standard library.

To explore a lab, open its README via the navigation links above, then compile any task directly:

```bash
g++ taskN_name.cpp -o taskN
./taskN
```

Lab-11 is the exception — its tasks live in subfolders paired with the data files they read from or write to, so compile from within the relevant subfolder (see [Lab-11's README](./Lab-11/README.md) for details).
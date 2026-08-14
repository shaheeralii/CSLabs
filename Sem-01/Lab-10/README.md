# Lab-10 — Structures

## Overview

This lab introduces `struct` as a tool for organizing related data, applied across five programs: a company hierarchy with nested employee/manager structures, a library management system with search and sort, a geometric distance calculator using nested `Point`/`Line` structures, a full CRUD hospital patient database, and a room area calculator demonstrating reference-based struct parameters.

## Objectives

- Define and use `struct` to group related fields into a single data type
- Nest structures within other structures (e.g. `Employee` inside `Department`, `Point` inside `Line`)
- Pass structure arrays to functions by pointer/array reference and modify them via `int &count`
- Pass individual structures by reference (`&`) and `const` reference for efficient read/write access
- Implement CRUD-style operations (add, search, update, delete, display) over structure arrays
- Implement linear search and a basic sorting routine over an array of structures

## Tasks

| Task | Source File | What It Does | Key Concepts |
|---|---|---|---|
| 1 | `task1_company_view.cpp` | Manages departments with a manager and nested employee list | Nested structures, struct arrays |
| 2 | `task2_library_mgmnt_sys.cpp` | Adds, searches, sorts, and displays book records | Struct arrays, linear search, bubble sort |
| 3 | `task3_dist_calculator.cpp` | Computes Euclidean distance between two points on a line | Nested structures, `const` reference parameters |
| 4 | `task4_hospital_mgmnt_sys.cpp` | Full CRUD patient record system | Struct arrays, reference parameters, record shifting |
| 5 | `task5_area_calculator.cpp` | Calculates rectangular room area | Pass-by-reference and `const` reference structs |

## Task Details

**Task 1 — Company Hierarchy Overview.** Defines an `Employee` struct and a `Department` struct containing a manager `Employee`, a fixed-size array of up to 20 employee `Employee`s, and a `hasManager` flag. A menu loop lets the user add departments (capturing manager details conditionally and looping to collect each employee's data) or view all departments and their nested employee/manager information.

**Task 2 — Library Management System.** Stores `Book` records (`title`, `author`, `yearPub`) in a fixed-size array. Menu options add a book via `getline`, perform linear search by title or by author, sort books by title using a bubble-sort-style nested loop, and display all records.

> **Note:** The swap logic inside `sortBooks()` assigns `arr[j] = temp` instead of `arr[j+1] = temp`, so the intended swap has no net effect on the array order. Additionally, the book counter `Tcount` in `main()` is declared without initialization, which may lead to undefined behavior on the first menu operation.

**Task 3 — Geometric Points and Lines Distance Calculator.** Defines a `Point` struct (`x`, `y`) nested inside a `Line` struct (`start`, `end`). `getLineInput()` reads both endpoints, and `calcDist()` takes the `Line` by `const` reference to compute the Euclidean distance via `sqrt(dx² + dy²)`.

**Task 4 — Hospital Management System.** Defines a `Patient` struct (`id`, `name`, `age`, `medicalHistory`) and implements full CRUD functionality: `addPatient()` (auto-assigns sequential IDs), `updatePatient()` and `searchPatient()` (both by ID lookup), `deletePatient()` (removes a record and left-shifts subsequent elements to fill the gap, decrementing the count by reference), and `displayAll()`. A `clearBuffer()` helper uses `cin.ignore()` with `numeric_limits<streamsize>::max()` to safely mix `cin >>` and `getline()`.

**Task 5 — Room Area Calculator.** Defines a `Room` struct (`length`, `width`). `inputDimensions()` takes the struct by reference to populate it directly; `calculateArea()` and `displayArea()` take it by `const` reference to compute and print the area without copying or modifying the struct.

## How to Run

Each task is a standalone `.cpp` file with no external dependencies beyond the C++ standard library.

```bash
g++ task1_company_view.cpp -o task1
./task1
```

Compile and run any other task by substituting its filename in the same pattern. On Windows, run the resulting `.exe` in place of `./task1`.

## Repository Structure

```text
Lab-10/
├── task1_company_view.cpp
├── task2_library_mgmnt_sys.cpp
├── task3_dist_calculator.cpp
├── task4_hospital_mgmnt_sys.cpp
├── task5_area_calculator.cpp
└── README.md
```

## Learning Outcomes

Grouping related data with `struct`, nesting structures to model hierarchical relationships, managing struct arrays with reference-based count tracking, implementing linear search and record-shifting deletion over structured data, and choosing between pass-by-reference and pass-by-`const`-reference for struct parameters.
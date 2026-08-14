# Lab-12 — Pointers

## Overview

This lab covers pointer fundamentals through five programs: struct-pointer swapping, array processing via a pointer parameter, primitive value swapping through dereferencing, in-place array sorting with a pointer parameter, and pointer-based traversal to track a maximum value and its index.

## Objectives

- Pass structures and primitives by pointer to allow functions to modify caller-side data
- Dereference pointers (`*ptr`) to read and write the pointed-to value
- Use pointer parameters (`int* arr`) as an alternative syntax for passing arrays to functions
- Track a "running maximum" using a pointer that is reassigned to point at new candidate elements
- Compute an array index via pointer arithmetic (pointer subtraction)

## Tasks

| Task | Source File | What It Does | Key Concepts |
|---|---|---|---|
| 1 | `task1_std_info_swap.cpp` | Swaps two `Student` structs via pointers | Struct pointers, dereferencing |
| 2 | `task2_expense_manage.cpp` | Computes total and average grocery spending | Pointer-style array parameter |
| 3 | `task3_key_swap_pointer.cpp` | Swaps two integer values via pointer dereferencing | Pointer swap, `int*` |
| 4 | `task4_organize_books.cpp` | Sorts an array of book heights ascending | Pointer parameter, bubble sort |
| 5 | `task5_find_tallest.cpp` | Finds the tallest person and their index | Pointer traversal, pointer arithmetic |

## Task Details

**Task 1 — Student Information Swap Task.** Defines a `Student` struct and a `swap()` function taking two `Student*` pointers; it dereferences both to copy one into a temporary, swap the values, and restore — fully exchanging the two structs' contents as seen through the original `s1`/`s2` variables.

**Task 2 — Managing Expenses.** `calculateCost()` receives an array via a pointer parameter (`int* arr`) and a friend count, loops to collect each person's spending directly into the array, and computes and prints the total and average expenditure.

> **Note:** `main()` declares `int array[maxF]` where `maxF` is a runtime-read variable. Variable-length arrays are a compiler extension (supported by GCC/Clang) rather than standard C++, so portability across strict-standard compilers isn't guaranteed. The same pattern appears in `task5_find_tallest.cpp`.

**Task 3 — Key Exchange at a Security Checkpoint.** `keySwap()` takes two `int*` pointers and dereferences them to swap the underlying `key1`/`key2` values directly in `main()`, demonstrating basic pointer-based value exchange.

**Task 4 — Organizing a Shelf of Books.** `arrange()` takes an `int*` pointer and a size, performing an in-place bubble sort — comparing and swapping adjacent elements across passes — directly on the caller's array through the pointer.

**Task 5 — Finding the Tallest Person in a Group.** `checkHeight()` takes an `int*` array and size, initializing a `tallestPtr` to the first element. As heights are read into the array, `tallestPtr` is reassigned to point at any new maximum found; after the loop, pointer subtraction (`tallestPtr - array`) recovers the index of the tallest person for the final report.

## How to Run

Each task is a standalone `.cpp` file with no external dependencies beyond the C++ standard library.

```bash
g++ task1_std_info_swap.cpp -o task1
./task1
```

Compile and run any other task by substituting its filename in the same pattern. On Windows, run the resulting `.exe` in place of `./task1`.

> Tasks 2 and 5 use variable-length arrays; if your compiler enforces strict standard C++ (e.g. `g++ -std=c++17 -pedantic-errors`), compile without the `-pedantic-errors` flag or use a GCC/Clang default mode.

## Repository Structure

```text
Lab-12/
├── task1_std_info_swap.cpp
├── task2_expense_manage.cpp
├── task3_key_swap_pointer.cpp
├── task4_organize_books.cpp
├── task5_find_tallest.cpp
└── README.md
```

## Learning Outcomes

Passing structs and primitives by pointer for direct modification, dereferencing to read and write pointed-to values, using pointer syntax as an array-passing convention, in-place array sorting through a pointer parameter, and pointer arithmetic to derive an array index from a tracked maximum.
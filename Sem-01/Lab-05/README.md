# Lab-05 — Arrays and Array-Based Algorithms

## Overview

This lab introduces arrays through five console programs: a food ordering system using parallel arrays, an inventory restocking search algorithm, an in-place array rotation simulating a clock, a validated data collection loop, and an array reversal exercise.

## Objectives

- Use parallel arrays to associate related data (names, prices, quantities)
- Implement linear search over an array with found/not-found handling
- Perform in-place array rotation (left and right) using shift logic
- Validate array input with retry loops, restarting collection on invalid data
- Reverse array contents into a second array

## Tasks

| Task | Source File | What It Does | Key Concepts |
|---|---|---|---|
| 1 | `task1_food_order_sys.cpp` | Menu-driven food ordering system with order summary and delivery fee | Parallel arrays, `do-while`, `iomanip` |
| 2 | `task2_inv_restock.cpp` | Searches inventory by name and restocks matched items | Linear search, parallel arrays, input validation |
| 3 | `task3_rotational_clock.cpp` | Rotates a fixed array left or right by N positions | In-place array rotation, shift logic |
| 4 | `task4_data_analyzer.cpp` | Collects up to 10 values, restarting if a zero is entered early | Array filling, `do-while`, input control |
| 5 | `task5_array_reverse_disp.cpp` | Collects 10 ratings and displays them in reverse order | Array copying, index reversal, validation |

## Task Details

**Task 1 — Online Food Ordering System.** Displays a fixed 5-item menu using parallel `menuNames`/`menuPrices` arrays. Loops taking item selections and quantities into an `orderQty` array indexed by item, validating item numbers and allowing repeated orders via a `do-while` loop. Adds a delivery fee if delivery is chosen, then prints a formatted order summary with subtotal and total.

**Task 2 — Inventory Restocking System.** Displays a 5-item inventory using parallel `product`/`units` arrays. Repeatedly prompts for a product name, performs a linear search across the array, and if found adds a validated positive quantity to that item's stock; reports an error if the product isn't found. Loops until the user declines to restock further, then prints the final inventory.

**Task 3 — Rotational Clock.** Starts with a fixed 5-element array and rotates it left or right by a user-specified number of positions (reduced modulo 5), using a one-element-at-a-time shift within a loop to perform the rotation in place.

**Task 4 — Data Analyzer.** Repeatedly collects up to 10 integers into an array via a `do-while` loop; if a `0` is entered before 10 values are collected, the entire input process restarts, and the loop only exits once a full set of 10 non-zero values has been entered.

**Task 5 — Survey Analysis.** Collects 10 validated ratings (1–10) into an array, copies them into a second array in reverse index order, and prints the reversed result.

## How to Run

Each task is a standalone `.cpp` file with no external dependencies beyond the C++ standard library.

```bash
g++ task1_food_order_sys.cpp -o task1
./task1
```

Compile and run any other task by substituting its filename in the same pattern. On Windows, run the resulting `.exe` in place of `./task1`.

## Repository Structure

```text
Lab-05/
├── task1_food_order_sys.cpp
├── task2_inv_restock.cpp
├── task3_rotational_clock.cpp
├── task4_data_analyzer.cpp
├── task5_array_reverse_disp.cpp
└── README.md
```

## Learning Outcomes

Parallel-array data association, linear search with found/not-found handling, in-place array rotation via element shifting, validated array-filling loops with restart-on-error behavior, and array reversal through indexed copying.
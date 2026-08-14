# Lab-07 — Functions

## Overview

This lab focuses on modular program design through six console programs built around functions with return values, pass-by-reference parameters, and multi-parameter logic: a calculator, an ATM system, a digit analyzer, a driving eligibility checker, a finance tracker, and a circular coordinate generator.

## Objectives

- Define functions with return values to encapsulate arithmetic operations
- Use pass-by-reference (`&`) parameters to modify caller-side variables from within functions
- Use pass-by-value parameters for read-only computation and reporting
- Apply string indexing on numeric-to-string conversions to extract digits
- Combine multiple string/numeric parameters to drive conditional logic within a function
- Use `<cmath>` trigonometric functions (`sin`, `cos`, `pow`) inside modular routines

## Tasks

| Task | Source File | What It Does | Key Concepts |
|---|---|---|---|
| 1 | `task1_basic_calculator.cpp` | Performs +, −, ×, ÷, and power operations via dedicated functions | Return-value functions, `switch` |
| 2 | `task2_atm_system.cpp` | Menu-driven ATM supporting balance check, deposit, and withdrawal | Pass-by-reference, `void` functions |
| 3 | `task3_number_analysis.cpp` | Extracts digits, sums them, and checks palindrome status of a 3-digit number | String indexing, `to_string` |
| 4 | `task4_driving_eligible_test.cpp` | Determines driving eligibility by age, vehicle type, and license status | Multi-parameter functions, string comparison |
| 5 | `task5_finance_tracker.cpp` | Tracks income/expenses and computes running budget | Pass-by-reference, menu-driven `do-while` |
| 6 | `task6_circular_pattern.cpp` | Generates evenly spaced coordinates along a circle's circumference | `<cmath>` (`sin`, `cos`), parameterized loop |

## Task Details

**Task 1 — Basic Calculator.** Defines five functions (`add`, `sub`, `multiply`, `divide`, `power`) each returning a `double` result, with `divide` guarding against division by zero. `main()` reads two numbers and an operator, then dispatches to the matching function via `switch`.

**Task 2 — ATM System.** Maintains a running balance in `main()` and passes it by reference into `fundsDeposit()` and `fundsWithdraw()`, which validate the amount (positive, and not exceeding balance for withdrawals) before mutating the total directly; `checkBalance()` takes the balance by value for read-only display. A menu loop repeats until the user exits.

**Task 3 — Number Analysis.** Validates a three-digit input, then passes it to four separate functions that each convert it to a string via `to_string()` and index into specific characters to report the least/most significant digit, the sum of all three digits, and whether the number is a palindrome (first digit equals last digit).

**Task 4 — Driving Eligibility.** Reads age, vehicle type, and license status, then passes all three into a single `checkEligibility()` function that applies nested conditionals — different minimum ages for cars (18) versus motorcycles (16), both requiring a valid license — to report eligibility.

**Task 5 — Personal Finance Tracker.** Uses a menu loop to record transactions, view totals, or view budget. `recordTransaction()` takes income and expense totals by reference, adding positive amounts to income and the absolute value of negative amounts to expenses; `viewBudget()` takes both by value to compute and print income minus expenses.

**Task 6 — Circular Pattern.** `patternGenerator()` takes a radius and point count, then loops to compute evenly spaced angles around the circle (`2π × i / numPoints`), converting each to Cartesian `(x, y)` coordinates using `cos()` and `sin()`.

## How to Run

Each task is a standalone `.cpp` file with no external dependencies beyond the C++ standard library.

```bash
g++ task1_basic_calculator.cpp -o task1
./task1
```

Compile and run any other task by substituting its filename in the same pattern. On Windows, run the resulting `.exe` in place of `./task1`.

## Repository Structure

```text
Lab-07/
├── task1_basic_calculator.cpp
├── task2_atm_system.cpp
├── task3_number_analysis.cpp
├── task4_driving_eligible_test.cpp
├── task5_finance_tracker.cpp
├── task6_circular_pattern.cpp
└── README.md
```

## Learning Outcomes

Modular function design with return values, pass-by-reference parameter mutation, pass-by-value read-only reporting, string-based digit extraction, multi-parameter conditional logic, and applied use of standard library math functions within reusable routines.
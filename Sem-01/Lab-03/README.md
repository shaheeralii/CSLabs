# Lab-03 — Loops and Iterative Computation

## Overview

This lab focuses on `for`, `do-while`, and nested loop constructs applied to six console programs: ASCII table generation, inventory value summation, prime number detection, factorial calculation, multiplication table display, and payroll computation with string accumulation.

## Objectives

- Iterate over fixed and user-defined ranges using `for` loops
- Accumulate totals across loop iterations
- Detect prime numbers using nested loops and boolean flags
- Compute factorials via iterative multiplication
- Generate repeating output patterns with `do-while` loops
- Build formatted multi-line output using string concatenation instead of arrays

## Tasks

| Task | Source File | What It Does | Key Concepts |
|---|---|---|---|
| 1 | `task1_simple_ascii_loop.cpp` | Prints ASCII values and characters for A–Z and a–z | `for` loop, type casting |
| 2 | `task2_simple_inv_manage.cpp` | Sums total inventory value across a variable number of items | `for` loop, running accumulation |
| 3 | `task3_prime_num_add.cpp` | Identifies primes among 10 inputs and sums them | Nested loops, boolean flags |
| 4 | `task4_score_to_factorial.cpp` | Computes each student's factorial score | Nested loops, string accumulation |
| 5 | `task5_table_multiplication.cpp` | Displays a 1–10 multiplication table for a given number | `do-while` loop |
| 6 | `task6_payroll_calc.cpp` | Calculates weekly pay for multiple employees | `for` loop, string concatenation |

## Task Details

**Task 1 — Numeric-to-Alphabet Converter.** Uses two `for` loops over the ASCII ranges 65–90 and 97–122, casting each integer to `char` to print both the numeric ASCII value and its corresponding uppercase or lowercase letter.

**Task 2 — Inventory Management.** Reads a number of distinct items, then loops that many times prompting for a price-per-unit and quantity for each, accumulating the running total inventory value.

**Task 3 — Prime Number Addition.** Reads 10 integers in a loop; for each, an inner loop tests divisibility up to its square root to determine primality via a boolean flag, accumulating a running sum and a display string of the primes found.

**Task 4 — Academic Excellence Awards Ceremony.** Reads a number of students, then for each one reads a "problems solved" score and computes its factorial with a descending inner `for` loop, appending each result to a string built up across iterations.

**Task 5 — Multiplication Visualization.** Reads a number and uses a `do-while` loop to print its multiplication table from 1 through 10, guaranteeing at least one iteration.

**Task 6 — Employee Payroll Calculation.** Reads a number of employees, then loops over each one collecting hourly wage and hours worked, computing weekly pay and appending a formatted line to a summary string — built without using arrays.

> **Note:** `task4_score_to_factorial.cpp` and `task6_payroll_calc.cpp` use `std::string` and `to_string()` without including `<string>`. This may compile via transitive includes on some standard library implementations, but is not guaranteed portable.

## How to Run

Each task is a standalone `.cpp` file with no external dependencies beyond the C++ standard library.

```bash
g++ task1_simple_ascii_loop.cpp -o task1
./task1
```

Compile and run any other task by substituting its filename in the same pattern. On Windows, run the resulting `.exe` in place of `./task1`.

## Repository Structure

```text
Lab-03/
├── task1_simple_ascii_loop.cpp
├── task2_simple_inv_manage.cpp
├── task3_prime_num_add.cpp
├── task4_score_to_factorial.cpp
├── task5_table_multiplication.cpp
├── task6_payroll_calc.cpp
└── README.md
```

## Learning Outcomes

Fixed and dynamic-range iteration with `for` loops, running-total accumulation, nested-loop primality testing, iterative factorial computation, guaranteed-execution `do-while` loops, and string-based report building as an array-free alternative for collecting per-iteration results.
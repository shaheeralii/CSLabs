# Lab-01 — C++ Fundamentals: I/O, Conditionals, and Loops

## Overview

This lab introduces core C++ constructs through seven console programs covering input/output, conditional branching (`if-else` and `switch`), a calendar algorithm, formatted receipt generation, time-unit conversion, and a loop-driven guessing game.

## Objectives

- Practice standard input/output using `cin` and `cout`
- Apply conditional logic with `if-else` chains and `switch` statements
- Use arithmetic, integer division, and modulus to solve conversion problems
- Implement a Gregorian day-of-week algorithm
- Format tabular console output with `iomanip`
- Use `while` loops for input validation and game control
- Generate pseudo-random numbers with `rand()` / `srand()`

## Tasks

| Task | Source File | What It Does | Key Concepts |
|---|---|---|---|
| 1 | `task1_miles_to_km.cpp` | Converts a distance in miles to kilometers | Variables, arithmetic, `const` |
| 2a | `task2_bank_sys_if_else.cpp` | Deposits/withdraws against a fixed balance using `if-else` | Conditional logic, char comparison |
| 2b | `task2_bank_sys_switch.cpp` | Same bank logic reimplemented with `switch` | `switch-case`, fall-through |
| 3 | `task3_day_calculator.cpp` | Computes the day of the week for a given date | Integer arithmetic, modulus |
| 4 | `task4_billing_system.cpp` | Generates a formatted service receipt with 5% tax | Strings, `iomanip`, `getline` |
| 5 | `task5_time_converter.cpp` | Converts seconds into hours/minutes/seconds | Integer division, modulus, `while` |
| 6 | `task6_guessing_game.cpp` | Number-guessing game against a random target | `rand`, `srand`, `while` loop |

## Task Details

**Task 1 — Miles to Kilometers.** Reads a `double` distance in miles and multiplies it by the constant `1.60934` to produce the kilometer equivalent, printing both values.

**Task 2 — Bank Transaction System.** Reads a starting balance of `5000.0`, then a transaction character (`D`/`d` deposit, `W`/`w` withdraw) and an amount, updating and printing the new balance. Implemented twice for direct comparison: `task2_bank_sys_if_else.cpp` uses an `if-else` chain, while `task2_bank_sys_switch.cpp` uses `switch` with fall-through cases to treat upper/lowercase identically. Both reject unrecognized input.

**Task 3 — Day Calculator.** Takes a month, day, and year and applies a Gregorian-style formula (year/month adjustment followed by modulus 7) to output an index from `0` (Sunday) to `6` (Saturday).

**Task 4 — Billing System.** Reads a service description (`getline`), quantity, and per-unit fee, computes a subtotal and a 5%-tax-inclusive grand total, then prints a formatted table using `fixed` and `setprecision(2)`.

**Task 5 — Time Converter.** Reads a duration in seconds, re-prompting in a `while` loop if negative, then derives hours, minutes, and seconds using integer division and modulus.

**Task 6 — Guessing Game.** Seeds `rand()` with `srand(time(0))`, generates a target between 1–100, and loops on user guesses via `while` until correct.

> **Note:** `task6_guessing_game.cpp` calls `time(0)` without including `<ctime>`. This may still compile due to transitive includes, but is not guaranteed portable.

## How to Run

Each task is a standalone `.cpp` file with no external dependencies beyond the C++ standard library.

```bash
g++ task1_miles_to_km.cpp -o task1
./task1
```

Compile and run any other task by substituting its filename in the same pattern. On Windows, run the resulting `.exe` in place of `./task1`.

## Repository Structure

```text
Lab-01/
├── task1_miles_to_km.cpp
├── task2_bank_sys_if_else.cpp
├── task2_bank_sys_switch.cpp
├── task3_day_calculator.cpp
├── task4_billing_system.cpp
├── task5_time_converter.cpp
├── task6_guessing_game.cpp
└── README.md
```

## Learning Outcomes

Validated console input, conditional branching in two equivalent forms, a non-trivial date algorithm, formatted tabular output, integer-arithmetic time conversion, and a loop-driven interactive program with randomized behavior.
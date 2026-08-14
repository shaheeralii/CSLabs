# Lab-02 — Conditional Logic and Decision-Making Systems

## Overview

This lab builds on conditional statements through seven console programs applying `if-else` ladders, logical operators, and `switch-case` to practical decision-making scenarios: character classification, discount calculation, comparison logic, capacity management, weekday mapping, medical categorization, and grade evaluation.

## Objectives

- Classify input using `cctype` functions (`isdigit`, `isalpha`)
- Apply `if-else` ladders for multi-condition range checks
- Use logical AND (`&&`) operators to compare multiple values
- Manage stateful capacity/inventory logic with conditionals
- Map discrete integer values to categories using `switch-case`
- Validate numeric input ranges before processing

## Tasks

| Task | Source File | What It Does | Key Concepts |
|---|---|---|---|
| 1 | `task1_input_finder.cpp` | Classifies a character as digit, vowel, consonant, or special character | `cctype`, nested `if-else` |
| 2 | `task2_simple_shop_cart.cpp` | Applies a 10% discount for purchases over Rs. 15,000 | `if-else`, `iomanip` |
| 3 | `task3_age_analysis.cpp` | Finds the youngest of three people by age | Logical AND, comparison chains |
| 4 | `task4_reservation_sys.cpp` | Manages bus seat reservations against a fixed capacity | Stateful `if-else`, capacity tracking |
| 5 | `task5_find_weekday.cpp` | Maps an integer (1–7) to its weekday name | `switch-case` |
| 6 | `task6_medical_diagnosis_sys.cpp` | Categorizes body temperature as hypothermia, normal, or fever | `if-else` ladder, range thresholds |
| 7 | `task7_stdgrade_calc.cpp` | Converts numeric marks into a letter grade (A–F) | `if-else` ladder, input validation |

## Task Details

**Task 1 — Character Classification.** Reads a single character and uses `isdigit()` and `isalpha()` from `<cctype>` to determine its category, further checking against a fixed set of vowel characters (both cases) to distinguish vowels from consonants; anything else is reported as a special character.

**Task 2 — Shopping Cart Discount.** Reads a total purchase amount and, if it exceeds Rs. 15,000, applies a 10% discount (computed as 90% of the total) and prints the discounted amount formatted to two decimal places; otherwise reports the amount as-is with no discount.

**Task 3 — Age Analysis.** Reads three ages and uses chained logical `&&` comparisons to identify and print whichever person has the lowest age, handling ties by reporting the first qualifying person.

**Task 4 — Ticket Reservation System.** Tracks a fixed pool of 35 available seats. Reads a requested seat count and rejects zero/negative requests, fulfills the reservation and decrements availability if enough seats remain, or reports insufficient availability otherwise.

**Task 5 — Weekday Finder.** Reads an integer from 1–7 and uses a `switch` statement to print the corresponding weekday name (Monday–Sunday), with a `default` case for invalid input.

**Task 6 — Medical Diagnosis System.** Reads a body temperature in Celsius and applies a four-tier `if-else` ladder (>38.5 high fever, ≥37.6 low-grade fever, ≥36.5 normal, otherwise hypothermia) to print a diagnosis category.

**Task 7 — Student Grade Evaluation.** Reads numeric marks, validates that they fall within 0–100, and applies a five-tier `if-else` ladder to output a letter grade from `A` (≥90) down to `F` (<60).

## How to Run

Each task is a standalone `.cpp` file with no external dependencies beyond the C++ standard library.

```bash
g++ task1_input_finder.cpp -o task1
./task1
```

Compile and run any other task by substituting its filename in the same pattern. On Windows, run the resulting `.exe` in place of `./task1`.

## Repository Structure

```text
Lab-02/
├── task1_input_finder.cpp
├── task2_simple_shop_cart.cpp
├── task3_age_analysis.cpp
├── task4_reservation_sys.cpp
├── task5_find_weekday.cpp
├── task6_medical_diagnosis_sys.cpp
├── task7_stdgrade_calc.cpp
└── README.md
```

## Learning Outcomes

Character classification with standard library functions, multi-branch `if-else` decision trees, logical comparison across multiple variables, stateful capacity management, `switch-case` value mapping, and range-validated categorization of numeric input.
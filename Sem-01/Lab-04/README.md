# Lab-04 — Nested Loops and Pattern Generation

## Overview

This lab develops nested-loop proficiency through four console programs: a two-level departmental payroll capture system, a weekly timetable recorder, a menu-driven star pattern generator, and a Floyd's Triangle number generator.

## Objectives

- Structure nested `for` loops to process two-dimensional data (departments × employees, days × periods)
- Combine `getline` and `cin >>` input safely using `cin.ignore()`
- Generate geometric console patterns (hollow square, filled square, pyramid) with nested loops
- Build a menu-driven program using `switch` to select between pattern types
- Generate a numeric triangular sequence with an incrementing counter across nested loops

## Tasks

| Task | Source File | What It Does | Key Concepts |
|---|---|---|---|
| 1 | `task1_dept_salary_overview.cpp` | Records 10 employees per department and totals salary per department | Nested loops, `getline`, `cin.ignore()` |
| 2 | `task2_period_subject_assign.cpp` | Records subjects for a 5-day, 6-period weekly timetable | Nested loops, fixed-size iteration |
| 3 | `task3_star_pattern_gen.cpp` | Generates hollow square, filled square, or pyramid star patterns | `switch`, nested loops, pattern logic |
| 4 | `task4_floyd_triangle_gen.cpp` | Prints Floyd's Triangle for a given number of rows | Nested loops, incrementing counter |

## Task Details

**Task 1 — Department Payroll System.** Reads a number of departments, then for each one loops through a fixed 10 employees, capturing name and designation via `getline` (with `cin.ignore()` to clear the input buffer) and salary via `cin >>`, accumulating and printing each department's combined salary total.

**Task 2 — Weekly School Timetable.** Uses an outer loop over 5 fixed days and an inner loop over 6 fixed periods per day, prompting for and echoing a subject name at each day/period combination.

**Task 3 — Star Pattern Generator.** Presents a menu of three pattern types selected via `switch`. Hollow square prints `*` only on border rows/columns; filled square prints `*` at every position; pyramid prints leading spaces followed by an increasing count of `*` per row — all driven by nested `for` loops sized to a user-supplied dimension.

**Task 4 — Floyd's Triangle Generator.** Reads a row count and uses a nested loop where the outer loop controls row length and the inner loop prints and increments a running counter, producing the classic triangular sequence of consecutive natural numbers.

## How to Run

Each task is a standalone `.cpp` file with no external dependencies beyond the C++ standard library.

```bash
g++ task1_dept_salary_overview.cpp -o task1
./task1
```

Compile and run any other task by substituting its filename in the same pattern. On Windows, run the resulting `.exe` in place of `./task1`.

## Repository Structure

```text
Lab-04/
├── task1_dept_salary_overview.cpp
├── task2_period_subject_assign.cpp
├── task3_star_pattern_gen.cpp
├── task4_floyd_triangle_gen.cpp
└── README.md
```

## Learning Outcomes

Two-dimensional data capture with nested loops, safe mixing of `getline` and `cin >>` input, menu-driven program flow via `switch`, geometric pattern generation through loop-index conditions, and iterative numeric sequence generation with a running counter.
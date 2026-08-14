# Lab-08 — Recursion and Function Overloading

## Overview

This lab covers recursive function design and function overloading through seven programs: recursive exponentiation, recursive min/max comparison utilities, Fibonacci calculation, a population growth simulator built on Fibonacci scaling, overloaded max-finding, overloaded area calculation for multiple shapes, and overloaded fuel efficiency calculations for different vehicle types.

## Objectives

- Implement recursive functions with clearly defined base cases and recursive steps
- Use recursion to solve exponentiation, Fibonacci, and comparison problems
- Apply function overloading to handle varying numbers or types of parameters
- Compose recursive helper functions into higher-level calculations (e.g. population growth)
- Distinguish overload resolution based on parameter type and count

## Tasks

| Task | Source File | What It Does | Key Concepts |
|---|---|---|---|
| 1 | `task1_exponentiation.cpp` | Computes base^exponent recursively | Recursion, base cases |
| 2 | `task2_num_compare_util.cpp` | Finds min/max among 2, 3, or 4 numbers | Function overloading, recursive composition |
| 3 | `task3_fibonacci_number.cpp` | Computes the Nth Fibonacci number recursively | Recursion, dual base cases |
| 4 | `task4_growth_simulator.cpp` | Simulates rabbit population growth using Fibonacci scaling | Recursion, composed functions |
| 5 | `task5_finding_max.cpp` | Finds the max of 2 ints or 3 floats | Function overloading by parameter count/type |
| 6 | `task6_finding_area.cpp` | Calculates area of a circle, rectangle, or triangle | Function overloading by parameter type, `switch` menu |
| 7 | `task7_fuel_efficiency_calc.cpp` | Computes fuel efficiency for cars, trucks, or airplanes | Function overloading by parameter type/count |

## Task Details

**Task 1 — Exponentiation Calculation.** `exponent(base, exp)` recursively multiplies `base` by the result of `exponent(base, exp - 1)`, with base cases returning `1` for `exp == 0` and `base` itself for `exp == 1`.

**Task 2 — Number Comparison Utility.** Defines two-parameter `findSmallest`/`findLargest` functions, then overloads each for three and four parameters by recursively delegating to the lower-arity version (e.g. the four-number version calls the three-number version on a reduced set), printing results for pairs, triples, and quadruples of the same four input numbers.

**Task 3 — Recursive Fibonacci Calculation.** `fib(n)` returns `0` for `n == 0` and `1` for `n == 1`, otherwise recursively returns `fib(n-1) + fib(n-2)`.

**Task 4 — Growth Simulator.** Reuses a standard recursive `fibonacci()` function, and builds `calculateSize()` on top of it — multiplying an initial rabbit pair count by `fibonacci(months + 1)` — to model population growth over a user-specified number of months, with negative-input validation.

**Task 5 — Finding the Maximum.** Overloads `findMax` twice: a two-`int` version using a ternary comparison, and a three-`float` version that finds the max of the first two before comparing against the third — demonstrating overload resolution by both parameter count and type.

**Task 6 — Calculating Area with Different Shapes.** Overloads `findArea` three ways — single `double` (circle, using `π ≈ 3.14`), two `double`s (rectangle), and two `float`s (triangle, halved for the base×height formula) — with a `switch`-driven menu selecting the shape and prompting for the relevant dimensions.

**Task 7 — Fuel Efficiency Calculator.** Overloads `fuelEff` three ways based on distinct parameter type signatures: `(int, double, double)` for cars (computing MPG from consumption rate, engine displacement, and weight against reference constants), `(int, float, double)` for trucks (power, cargo weight, and drag coefficient), and `(string, double, float)` for airplanes (aircraft type, altitude, and airspeed, using different scaling factors for private vs. commercial aircraft). A `switch` menu selects the vehicle type and collects the matching inputs.

## How to Run

Each task is a standalone `.cpp` file with no external dependencies beyond the C++ standard library.

```bash
g++ task1_exponentiation.cpp -o task1
./task1
```

Compile and run any other task by substituting its filename in the same pattern. On Windows, run the resulting `.exe` in place of `./task1`.

## Repository Structure

```text
Lab-08/
├── task1_exponentiation.cpp
├── task2_num_compare_util.cpp
├── task3_fibonacci_number.cpp
├── task4_growth_simulator.cpp
├── task5_finding_max.cpp
├── task6_finding_area.cpp
├── task7_fuel_efficiency_calc.cpp
└── README.md
```

## Learning Outcomes

Recursive function design with well-defined base and recursive cases, composition of recursive helpers into higher-level calculations, and function overloading resolved by both parameter count and parameter type across comparison, geometric, and domain-specific calculation scenarios.
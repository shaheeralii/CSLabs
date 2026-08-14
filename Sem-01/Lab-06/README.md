# Lab-06 — Multi-Dimensional Arrays

## Overview

This lab covers two-dimensional arrays and their use in matrix operations and grid-based systems through five programs: matrix addition, matrix transposition with per-column averaging, 2D-to-1D linearization with run-length encoding, a menu-driven seat reservation system built on function prototypes, and an interactive Tic-Tac-Toe game.

## Objectives

- Declare, populate, and iterate 2D arrays using nested loops
- Perform matrix addition and matrix transposition
- Flatten a 2D array into 1D using row-major index mapping
- Apply run-length encoding to compress sequential data
- Pass 2D arrays to functions, including `const` parameters for read-only access
- Implement win/draw detection logic across rows, columns, and diagonals of a fixed-size grid

## Tasks

| Task | Source File | What It Does | Key Concepts |
|---|---|---|---|
| 1 | `task1_inv_track_module.cpp` | Adds two inventory matrices element-wise | 2D arrays, matrix addition |
| 2 | `task2_grade_organize.cpp` | Transposes a student/assignment grade matrix and computes averages | Matrix transpose, nested loops |
| 3 | `task3_linearization.cpp` | Flattens a pixel grid to 1D and applies run-length encoding | Row-major linearization, RLE compression |
| 4 | `task4_event_seat_mgmngt.cpp` | Menu-driven seat reservation system over a 5×5 grid | 2D arrays as function parameters, `switch` menu |
| 5 | `task5_tictactoe.cpp` | Interactive 3×3 Tic-Tac-Toe with win/draw detection | 2D char arrays, function-based game logic |

## Task Details

**Task 1 — Inventory Tracking Module.** Reads two matrices (current and previous month inventory) of user-specified dimensions into fixed `MAX × MAX` arrays, adds them element-wise into a result matrix, and prints the consolidated totals per product/location.

**Task 2 — Student Grades Organization.** Reads a students × assignments grade matrix, transposes it into an assignments × students matrix by swapping index order, displays both matrices, and computes the average grade per assignment from the transposed rows.

**Task 3 — Image Compression (Linearization).** Reads a 2D grid of pixel intensity values, flattens it into a 1D array using the row-major formula `index = row * cols + col`, then compresses the resulting 1D stream with run-length encoding — scanning for consecutive identical values and reporting each run as a `[count, value]` pair alongside original vs. compressed size.

**Task 4 — Professional Event Management.** Implements a 5×5 seating grid (`string[ROWS][COLS]`) passed between functions via prototypes. A menu loop offers seat reservation (with 1-based-to-0-based index conversion and bounds checking), a breakdown of attendees by profession code (F/M/E), a count of available seats, and a formatted matrix view — all through dedicated functions operating on the shared grid.

**Task 5 — Virtual Tic-Tac-Toe.** Initializes a 3×3 `char` board with placeholder digits `1`–`9`, then alternates turns between players `X` and `O`. Each move is validated for bounds and cell occupancy via `makeMove()`; `checkWin()` tests all rows, columns, and both diagonals, and `checkDraw()` detects a full board with no winner. Moves are read as raw row/column indices with no 1-based offset conversion.

## How to Run

Each task is a standalone `.cpp` file with no external dependencies beyond the C++ standard library.

```bash
g++ task1_inv_track_module.cpp -o task1
./task1
```

Compile and run any other task by substituting its filename in the same pattern. On Windows, run the resulting `.exe` in place of `./task1`.

## Repository Structure

```text
Lab-06/
├── task1_inv_track_module.cpp
├── task2_grade_organize.cpp
├── task3_linearization.cpp
├── task4_event_seat_mgmngt.cpp
├── task5_tictactoe.cpp
└── README.md
```

## Learning Outcomes

2D array declaration and traversal, matrix addition and transposition, row-major flattening with compression logic, function-based design for passing and modifying 2D arrays (including `const`-qualified read-only access), and grid-based game logic covering move validation and win/draw detection.
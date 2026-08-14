# Lab-11 — File Handling

## Overview

This lab introduces file I/O through four programs organized as individual sub-projects, each pairing a `main.cpp` with its associated data file(s): a text file backup utility, a quote generator that appends to a persistent file, a full CRUD student record system with save/load persistence, and a grade-updating app that reads, modifies, and rewrites a data file.

## Objectives

- Read and write text files using `ifstream` and `ofstream`
- Copy file contents line-by-line with `getline()`
- Append to an existing file using `ios::app`
- Persist and reload structured records (arrays of `struct`) to and from a file
- Parse whitespace-delimited and line-delimited data from a file into program memory
- Overwrite a data file with updated in-memory records

## Tasks

| Task | Source File | What It Does | Key Concepts |
|---|---|---|---|
| 1 | `task1_backup_sys/main.cpp` | Copies contents of a catalog file into a backup file | `ifstream`/`ofstream`, `getline()` |
| 2 | `task2_quote_store/main.cpp` | Builds a quote from user input, uppercases it, and optionally appends it to a file | String building, `toupper()`, `ios::app` |
| 3 | `task3_std_record_system/main.cpp` | Menu-driven CRUD student database with file persistence | Struct arrays, file save/load, CRUD operations |
| 4 | `task4_grades_update_app/main.cpp` | Loads grades from a file, applies a bonus increment, and rewrites the file | File parsing, in-place data update, file overwrite |

## Task Details

**Task 1 — Backup System.** Opens `main_catalog.txt` for reading and `backup_catalog.txt` for writing, then copies content line-by-line via `getline()` in a `while` loop, printing status messages at each stage (open, copy, close) before closing both file streams.

**Task 2 — Motivational Quote Generator.** Reads four separate words, concatenates them into a single quote string, and converts it to uppercase by iterating over each character with `toupper()`. If the user confirms, the quote is appended (not overwritten) to `uppercase_quotes.txt` using `ofstream` opened with `ios::app`.

**Task 3 — Student Record Management System.** Defines a `Student` struct (`id`, `name`, `age`, `grade`) and implements a full CRUD menu: add (auto-incrementing ID based on the last record), update and search (by ID), delete (with left-shift compaction), and display all. `loadRecord()` reads `student_records.txt` at startup (falling back to an empty database if the file doesn't exist), and `saveRecord()` writes the current record count followed by each field on its own line; saving also happens automatically on exit.

**Task 4 — Grades Updating App.** Opens `grades.txt` and reads whitespace-separated `name grade` pairs into an array of `StudentGrade` structs until the file is exhausted. Prompts for an increment value, adds it to every student's grade (capping at 100.0), prints the updated table, then reopens the same file in write mode to overwrite it with the new values.

## How to Run

Each task lives in its own subfolder alongside the data file(s) it reads from or writes to. Compile and run from within that subfolder so relative file paths resolve correctly:

```bash
cd task1_backup_sys
g++ main.cpp -o task1
./task1
```

Repeat the same pattern (`cd` into the relevant folder, then compile `main.cpp`) for the other three tasks. On Windows, run the resulting `.exe` in place of `./task1`.

## Repository Structure

```text
Lab-11/
├── task1_backup_sys/
│   ├── main.cpp
│   ├── main_catalog.txt
│   └── backup_catalog.txt
├── task2_quote_store/
│   ├── main.cpp
│   └── uppercase_quotes.txt
├── task3_std_record_system/
│   ├── main.cpp
│   └── student_records.txt
├── task4_grades_update_app/
│   ├── main.cpp
│   └── grades.txt
└── README.md
```

## Learning Outcomes

Reading and writing text files with `ifstream`/`ofstream`, line-based file copying, append-mode file writes, persistent struct-array storage with custom save/load formats, and the read-modify-overwrite pattern for updating data files in place.
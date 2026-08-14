# Lab-09 — String Handling

## Overview

This lab covers `std::string` manipulation through six console programs: word replacement within a message, length-based comparison, multi-part concatenation, string duplication, combined uppercase/underscore/reversal transformation, and paragraph capitalization.

## Objectives

- Search and replace substrings using `find()` and `replace()`
- Compare strings by length using the `length()` member function
- Concatenate multiple strings with the `+` operator
- Duplicate string content using `substr()`
- Transform character case with `toupper()` and `<cctype>` functions
- Reverse a string by iterating in descending index order
- Detect and capitalize the first alphabetic character in a block of text

## Tasks

| Task | Source File | What It Does | Key Concepts |
|---|---|---|---|
| 1 | `task1_replace_word.cpp` | Replaces all occurrences of a target word in a message | `find()`, `replace()`, loop-based substitution |
| 2 | `task2_compare_strings.cpp` | Compares two messages and reports the shorter one | `length()`, conditional comparison |
| 3 | `task3_basic_concatenation.cpp` | Combines four text parts into one message | String concatenation (`+`) |
| 4 | `task4_string_dupe.cpp` | Duplicates an input string into a new string | `substr()` |
| 5 | `task5_manipulating_string.cpp` | Converts a name to uppercase, replaces spaces with underscores, and reverses it | `toupper()`, character iteration, reversal |
| 6 | `task6_capitalize_sentence.cpp` | Capitalizes the first letter of a paragraph | `isalpha()`, `toupper()` |

## Task Details

**Task 1 — Greeting Card Company.** Reads a full message via `getline`, then a target word and replacement word. Uses `input.find(wordSearch)` in a loop with `input.replace()` to substitute every occurrence, advancing the search position past each replacement.

> **Note:** The result of `input.find()` (a `string::size_type`) is stored in an `int` variable. On typical implementations, an unmatched search returns `string::npos`, which does not convert cleanly to `int` and can affect the loop's termination behavior for messages where the target word is absent.

**Task 2 — Feature Enhancement.** Reads two full-line messages and passes them into `compareLength()`, which compares their `.length()` values and prints whichever is shorter, or reports equal length if they match.

**Task 3 — Customer Service.** Reads four separate text parts via `getline` and passes them into `combineString()`, which concatenates them with spaces using the `+` operator into a single final message.

**Task 4 — Text Processing Application.** Reads a string and passes it into `copyString()`, which creates a duplicate using `substr(0, length())` and prints the copy.

**Task 5 — String Manipulator.** Reads a name, then `modifyString()` iterates over each character converting it to uppercase with `toupper()` and replacing spaces with underscores, before building a second string by appending characters from the end of the modified string backward to reverse it.

**Task 6 — Capitalize Sentence in a Paragraph.** Reads a paragraph and scans for the first alphabetic character using `isalpha()`, capitalizing only that character with `toupper()` before printing the modified text — the loop stops (via `break`) after the first match, so it capitalizes only the very first letter of the paragraph rather than every word.

## How to Run

Each task is a standalone `.cpp` file with no external dependencies beyond the C++ standard library.

```bash
g++ task1_replace_word.cpp -o task1
./task1
```

Compile and run any other task by substituting its filename in the same pattern. On Windows, run the resulting `.exe` in place of `./task1`.

## Repository Structure

```text
Lab-09/
├── task1_replace_word.cpp
├── task2_compare_strings.cpp
├── task3_basic_concatenation.cpp
├── task4_string_dupe.cpp
├── task5_manipulating_string.cpp
├── task6_capitalize_sentence.cpp
└── README.md
```

## Learning Outcomes

Substring search and replacement, length-based string comparison, multi-string concatenation, string duplication via `substr()`, character-level case transformation and reversal, and selective capitalization of paragraph text.
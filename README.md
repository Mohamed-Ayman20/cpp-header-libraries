# cpp-header-libraries

Small header-only C++ classes I wrote while learning C++ on the Programming Advices course: string handling, a linked list, random and utility helpers, a date class and input validation.

Written while learning on the Programming Advices course (Mohammed Abu-Hadhoud). Based on the course exercises and structure, with my own changes.

## What is in here

| File | What it does |
| --- | --- |
| `stringlib.h` | String processing (~360 lines): upper/lower case conversion and inversion, counting letters, vowels, words and specific characters, splitting into words, trim left/right/both, joining and reversing strings. |
| `clsDblLinkedList.h` | A templated doubly linked list (~240 lines): insert at the beginning, end or after a node, find, delete first/last/any node, size, is-empty, clear, reverse. |
| `clsUtil.h` | Utilities: reading numbers, random numbers, random letters, words and keys, filling and shuffling arrays, swapping values of several types, simple text encryption and decryption with a key. |
| `clsDate.h` | A date class (~1,100 lines): validation, leap years, days, hours and minutes in a month or year, day of week, month and year calendars, adding days, weeks, months and years, subtracting, comparing dates and the difference between two dates in days. |
| `clsInputValidate.h` | Input validation helper: check a number or a date is within a range, and keep asking the user until the input is in range. |
| `clsString.h` | Tiny helper with `clsString::Split`, needed by `clsDate.h`. |
| `example.cpp` | A short program that uses every class. |

## Build

```
g++ -std=c++17 example.cpp -o example
./example
```

`clsInputValidate.h` includes `clsDate.h` and `clsUtil.h`. `clsUtil.h` includes `clsDate.h`. `clsDate.h` includes `clsString.h`. `stringlib.h` and `clsDblLinkedList.h` stand alone.

## Originals

The `originals/` folder keeps the files as I first wrote them in Visual Studio. The files in the main folder are the same code with small fixes so it builds with g++ and clang: missing closing braces in `clsDblLinkedList.h`, plain members instead of MSVC `__declspec(property)` in `clsDate.h`, a date range check in `clsInputValidate.h` that uses the existing comparison functions, and contest-practice code removed from `clsUtil.h`.

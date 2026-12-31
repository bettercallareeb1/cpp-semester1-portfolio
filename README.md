# C++ Portfolio: 1st Semester Progress

Hi! I'm **Areeb Ahmed**, a BS Artificial Intelligence student at NUML University, Islamabad. This repository is my C++ portfolio from 1st semester. It shows my progress from basic programs to a final project with menus, arrays, and ciphers.

I'll keep adding more programs as I learn.

## Main Projects (in order)

| # | Project | What it does | Concepts used |
|---|---------|--------------|---------------|
| 01 | [Circle Area](01-circle-area/circle_area.cpp) | Reads a radius and prints the area and circumference of a circle | variables, `const`, input/output, `string`, `atof` |
| 02 | [Grade Calculator](02-grade-calculator/grade_calculator.cpp) | Takes marks of 5 subjects, finds the percentage, and prints a grade | `if / else if / else`, arithmetic, `float` |
| 03 | [Electricity Billing System](03-electricity-billing/electricity_billing.cpp) | Menu-driven bill calculator for Domestic, Commercial, and Industrial customers | nested `switch`, `do-while`, `string`, input validation |
| 04 | [Parking Charges](04-parking-charges/parking_charges.cpp) | Calculates parking charges for 3 cars and prints a table with totals | functions, return values, rounding, formatted output |
| 05 | [Caesar Vault](05-caesar-vault/caesar_vault.cpp) | Encrypts up to 5 sentences with a Caesar shift and decrypts with a key (3 tries) | C-strings, 2D arrays, `cstring`, loops |
| 06 | [Clothing Management System](06-clothing-management-system/clothing_management_system.cpp) | Store system with login, stock view, selling, receipt, and stock bar chart | parallel arrays, 2D char arrays, functions, nested `switch` |
| 07 | [Secret Message Tool](07-secret-message-tool/secret_message_tool.cpp) | **1st semester final project.** Caesar, Atbash, Vigenere, and Reverse ciphers; brute force crack; frequency; text stats; password tools; history | modular design, `bool`, `cctype`, constants, nested loops |
| 08 | [Sum Overloading](08-sum-overloading/sum_overloading.cpp) | Adds numbers using overloaded `sum()` for `int` and `float` | function overloading, `switch`, `do-while` |

## Lab Tasks and Assignments (45 tasks in 14 topic files)

These files are in the [`labs/`](labs/) folder. Each file has a small menu so you can run each task separately.

| File | Lab | Tasks covered |
|------|-----|---------------|
| [intro_to_cpp.cpp](labs/intro_to_cpp.cpp) | Lab 1: Intro to C++ | Print a salutation; basic math operations; print a message using escape sequences |
| [first_program.cpp](labs/first_program.cpp) | Lab 2: First Program | Print message with `cout`; declare/print variables; arithmetic operators; swap two numbers; circle area and circumference |
| [decision_making.cpp](labs/decision_making.cpp) | Lab 3: Decision Making | Even or odd; grade calculator (nested if-else); telephone bill calculator |
| [for_loop.cpp](labs/for_loop.cpp) | Lab 4: For Loop | Multiplication table; sum of odd numbers (1 to 10); factorial using `for` |
| [patterns.cpp](labs/patterns.cpp) | Lab 4: For Loop (patterns) | Number triangle (1 to 1-10); star pattern (1-6 and 6-1) |
| [while_loop.cpp](labs/while_loop.cpp) | Lab 5: While Loop | Alphabets Z to A; factorial using `while`; natural numbers 20 to 1; sum of series 1 + 1/2 + ... + 1/45; average of N numbers; decimal to binary |
| [do_while_loop.cpp](labs/do_while_loop.cpp) | Lab 6: Do-While | Print 20 to 1 using do-while; factorial using do-while; decimal to octal |
| [switch_statement.cpp](labs/switch_statement.cpp) | Lab 7: Switch | Four-function calculator (with repeat); simple arithmetic menu; color menu |
| [structures.cpp](labs/structures.cpp) | Lab 8: Structures | Time to total seconds; phone structure (store/display two numbers); student record (marks, grades, GPA) |
| [functions.cpp](labs/functions.cpp) | Lab 9: Functions | Reverse digits of a number; convert small letter to capital; parking garage charges (3 customers) |
| [passing_arguments.cpp](labs/passing_arguments.cpp) | Lab 10: Passing Arguments | Larger of two distances (structure); power function with default argument |
| [function_overloading.cpp](labs/function_overloading.cpp) | Lab 11: Overloading | Swap using reference arguments; area overloading (square, rectangle, circle); sum overloading for unlimited int/float numbers |
| [arrays.cpp](labs/arrays.cpp) | Lab 12: Arrays | Count even and odd numbers in an array; largest element and its index (`maxint`) |
| [pointers.cpp](labs/pointers.cpp) | Lab 14: Pointers | Swap using pointers; prime check using pointer; print 5 values in reverse using pointer; add two arrays into third using pointer notation |

> Lab 13 (multidimensional arrays) and file handling are not included yet.

## Skills I practiced

- Variables, data types, constants, and operators
- Decision making: `if-else`, `switch`, nested decisions
- Loops: `for`, `while`, `do-while`, nested loops
- Functions, parameters, return values, default arguments
- Function overloading and reference arguments
- Arrays (1D), C-strings, `<cstring>`, `<cctype>`
- Structures
- Pointers and pointer notation
- Input validation and menu-driven programs
- Basic cryptography (Caesar, Atbash, Vigenere)

## How to compile and run

You need a C++ compiler like `g++`.

```bash
g++ labs/for_loop.cpp -o for_loop
./for_loop
```

For a project folder:

```bash
cd 07-secret-message-tool
g++ secret_message_tool.cpp -o secret_message_tool
./secret_message_tool
```

On Windows, run the `.exe` file instead of `./name`.

## Notes

- Programs 06 and 07 ask for a password on start. The passwords are in the source code (`login()` function).
- These are beginner programs from my 1st semester, so I plan to improve them later (structs/classes, file handling, cleaner input handling).

## About me

- **Name:** Areeb Ahmed
- **University:** NUML University, Islamabad
- **Program:** BS Artificial Intelligence (1st Semester)
- **GitHub:** [bettercallareeb1](https://github.com/bettercallareeb1)

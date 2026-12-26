# C++ Portfolio: 1st Semester Progress

Hi! I'm an **Artificial Intelligence student at NUML University, Islamabad**. This repository documents my C++ progress during my 1st semester, from simple input/output programs to a final project with menus, arrays, and ciphers.

> This repo is a work in progress. I'll keep adding programs as I learn more.

## Projects (in order of progress)

| # | Project | What it does | Concepts used |
|---|---------|--------------|---------------|
| 01 | [Circle Area](01-circle-area/circle_area.cpp) | Reads a radius and prints the area and circumference of a circle | variables, `const`, input/output, `string`, `atof` |
| 02 | [Grade Calculator](02-grade-calculator/grade_calculator.cpp) | Takes marks of 5 subjects, finds the percentage, and prints a grade (A to D or fail) | `if / else if / else`, arithmetic, `float` |
| 03 | [Electricity Billing System](03-electricity-billing/electricity_billing.cpp) | Menu-driven bill calculator for Domestic, Commercial, and Industrial customers with slab rates and a surcharge | nested `switch`, `do-while`, `string`, input validation |
| 04 | [Parking Charges](04-parking-charges/parking_charges.cpp) | Calculates parking charges for 3 cars (minimum fee, hourly rate, maximum cap) and prints a table with totals | functions, return values, rounding, formatted output |
| 05 | [Caesar Vault](05-caesar-vault/caesar_vault.cpp) | Encrypts up to 5 sentences with a Caesar shift, then decrypts only if the correct key is entered (3 tries) | C-strings, 2D arrays, `cstring`, input validation, loops |
| 06 | [Clothing Management System](06-clothing-management-system/clothing_management_system.cpp) | Store system with login: add items, view all or low-stock items, sell with discounts and receipt, stock bar chart | parallel arrays, 2D char arrays, functions, nested `switch`, global data |
| 07 | [Secret Message Tool](07-secret-message-tool/secret_message_tool.cpp) | **1st semester final project.** Encrypt/decrypt with Caesar, Atbash, Vigenere, and Reverse ciphers; crack Caesar by brute force; letter frequency; text stats; password strength checker; history; password change | modular design, `bool`, `cctype`, constants, nested loops |
| 08 | [Sum Overloading](08-sum-overloading/sum_overloading.cpp) | Adds numbers using overloaded `sum()` for `int` and `float` types | function overloading, `switch`, `do-while` |

## Skills I practiced this semester

- Variables, data types, constants, and operators
- Decision making: `if-else`, `switch`, nested decisions
- Loops: `for`, `while`, `do-while`, nested loops
- Functions: parameters, return values, `void` functions, breaking a program into helpers
- Arrays: 1D arrays, 2D arrays, parallel arrays
- C-strings and the `<cstring>` / `<cctype>` libraries
- Input validation and menu-driven programs
- Basic cryptography ideas (Caesar, Atbash, Vigenere)

## How to compile and run

You need a C++ compiler such as `g++`.

```bash
cd 07-secret-message-tool
g++ secret_message_tool.cpp -o secret_message_tool
./secret_message_tool
```

On Windows, run `secret_message_tool.exe` instead of `./secret_message_tool`.

## Notes

- Programs 06 and 07 ask for a password on start. The passwords are set in the source code (`login()` in each file).
- These are beginner programs written while learning, so some can be improved. I plan to revisit them as I learn more (structs, classes, file handling).

## About me

- **Name:** Areeb Ahmed
- **University:** NUML University, Islamabad
- **Program:** BS Artificial Intelligence, Semester 1
- **GitHub:** [bettercallareeb1](https://github.com/bettercallareeb1)

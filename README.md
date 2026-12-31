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

## Lab Tasks and Assignments

These are my lab tasks (T) and assignments (A) from the 1st semester C++ lab manual. Multidimensional arrays and file handling are not included here.

### Lab 1: Intro to C++
- [print_salutation.cpp](labs/lab01-intro/print_salutation.cpp) - print a greeting message
- [basic_math_operations.cpp](labs/lab01-intro/basic_math_operations.cpp) - basic math operations on numbers
- [escape_sequences.cpp](labs/lab01-intro/escape_sequences.cpp) - print text using escape sequences

### Lab 2: First Program
- [print_message.cpp](labs/lab02-first-program/print_message.cpp) - print a message using `cout`
- [variable_declaration.cpp](labs/lab02-first-program/variable_declaration.cpp) - declare and print variables
- [arithmetic_operators.cpp](labs/lab02-first-program/arithmetic_operators.cpp) - use arithmetic operators
- [swap_two_numbers.cpp](labs/lab02-first-program/swap_two_numbers.cpp) - swap two variable values
- [circle_area_circumference.cpp](labs/lab02-first-program/circle_area_circumference.cpp) - area and circumference of a circle

### Lab 3: Decision Making
- [even_or_odd.cpp](labs/lab03-decision-making/even_or_odd.cpp) - check whether a number is even or odd
- [grade_calculator_nested_if.cpp](labs/lab03-decision-making/grade_calculator_nested_if.cpp) - find grade using nested if-else
- [telephone_bill.cpp](labs/lab03-decision-making/telephone_bill.cpp) - calculate telephone bill

### Lab 4: For Loop
- [multiplication_table.cpp](labs/lab04-for-loop/multiplication_table.cpp) - print table of a number
- [sum_of_odd_numbers.cpp](labs/lab04-for-loop/sum_of_odd_numbers.cpp) - sum odd numbers from 1 to 10
- [factorial_for_loop.cpp](labs/lab04-for-loop/factorial_for_loop.cpp) - factorial using for loop
- [number_triangle.cpp](labs/lab04-for-loop/number_triangle.cpp) - number triangle pattern
- [star_pattern.cpp](labs/lab04-for-loop/star_pattern.cpp) - star pattern

### Lab 5: While Loop
- [alphabets_reverse.cpp](labs/lab05-while-loop/alphabets_reverse.cpp) - print alphabets from Z to A
- [factorial_while_loop.cpp](labs/lab05-while-loop/factorial_while_loop.cpp) - factorial using while loop
- [natural_numbers_descending.cpp](labs/lab05-while-loop/natural_numbers_descending.cpp) - print 1 to 20 in descending order
- [harmonic_series_sum.cpp](labs/lab05-while-loop/harmonic_series_sum.cpp) - sum of series 1 + 1/2 + ... + 1/45
- [average_of_n_numbers.cpp](labs/lab05-while-loop/average_of_n_numbers.cpp) - average of N numbers
- [decimal_to_binary.cpp](labs/lab05-while-loop/decimal_to_binary.cpp) - convert decimal to binary

### Lab 6: Do-While
- [twenty_natural_numbers_descending.cpp](labs/lab06-do-while/twenty_natural_numbers_descending.cpp) - print 20 to 1 using do-while
- [factorial_do_while.cpp](labs/lab06-do-while/factorial_do_while.cpp) - factorial using do-while
- [decimal_to_octal.cpp](labs/lab06-do-while/decimal_to_octal.cpp) - convert decimal to octal

### Lab 7: Switch
- [calculator_switch.cpp](labs/lab07-switch/calculator_switch.cpp) - four-function calculator with switch
- [arithmetic_switch.cpp](labs/lab07-switch/arithmetic_switch.cpp) - simple arithmetic menu with switch
- [color_menu.cpp](labs/lab07-switch/color_menu.cpp) - color menu using switch

### Lab 8: Structures
- [time_total_seconds.cpp](labs/lab08-structures/time_total_seconds.cpp) - convert time to total seconds
- [phone_structure.cpp](labs/lab08-structures/phone_structure.cpp) - store and display phone numbers
- [student_record.cpp](labs/lab08-structures/student_record.cpp) - student record with marks, grades, and GPA

### Lab 9: Functions
- [reverse_digits.cpp](labs/lab09-functions/reverse_digits.cpp) - reverse digits of a number
- [uppercase_function.cpp](labs/lab09-functions/uppercase_function.cpp) - convert small letter to capital
- [parking_garage.cpp](labs/lab09-functions/parking_garage.cpp) - parking garage charges for 3 customers

### Lab 10: Passing Arguments
- [larger_distance.cpp](labs/lab10-passing-arguments/larger_distance.cpp) - return the larger of two distances
- [power_function.cpp](labs/lab10-passing-arguments/power_function.cpp) - power function with default argument

### Lab 11: Overloading
- [swap_by_reference.cpp](labs/lab11-overloading/swap_by_reference.cpp) - swap values using reference arguments
- [area_overloading.cpp](labs/lab11-overloading/area_overloading.cpp) - area of square, rectangle, and circle using overloading
- [sum_overloading_unlimited.cpp](labs/lab11-overloading/sum_overloading_unlimited.cpp) - sum unlimited numbers using overloaded sum

### Lab 12: Arrays
- [count_even_odd.cpp](labs/lab12-arrays/count_even_odd.cpp) - count even and odd numbers in an array
- [largest_element_index.cpp](labs/lab12-arrays/largest_element_index.cpp) - find largest element and its index

### Lab 14: Pointers
- [swap_using_pointers.cpp](labs/lab14-pointers/swap_using_pointers.cpp) - swap two values using pointers
- [prime_using_pointer.cpp](labs/lab14-pointers/prime_using_pointer.cpp) - check prime number using pointer
- [reverse_array_pointer.cpp](labs/lab14-pointers/reverse_array_pointer.cpp) - print array values in reverse using pointer
- [add_arrays_pointer.cpp](labs/lab14-pointers/add_arrays_pointer.cpp) - add two arrays into third using pointers

## Skills I practiced this semester

- Variables, data types, constants, and operators
- Decision making: `if-else`, `switch`, nested decisions
- Loops: `for`, `while`, `do-while`, nested loops
- Functions: parameters, return values, `void` functions, breaking a program into helpers
- Arrays: 1D arrays, 2D arrays, parallel arrays
- C-strings and the `<cstring>` / `<cctype>` libraries
- Input validation and menu-driven programs
- Structures, function overloading, pointers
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

# Arbitrary Precision Calculator in C

A command-line calculator developed in C to perform arithmetic operations on large integers using linked lists.

## Overview

The project implements arbitrary precision arithmetic by representing numbers as linked lists instead of using standard integer data types. This allows calculations on numbers that exceed the storage limits of built-in integer types.

## Features
- Performs arithmetic operations on large integers.
- Uses linked lists to represent large numbers.
- Supports command-line arguments for operands and operators.
- Validates input operands and arithmetic operators.
- Handles numbers with leading zeros.

## Technologies Used
- C Programming
- Singly Linked Lists
- Dynamic Memory Allocation
- Pointers
- Command-Line Arguments

## Concepts Covered
- Arbitrary Precision Arithmetic
- Linked List Operations
- Dynamic Memory Management
- Digit-by-Digit Arithmetic
- Input Validation

## Compilation

Compile using GCC:

```bash
gcc *.c -o apc
```

## Execution

```bash
./apc 12345678901234567890 + 98765432109876543210
```

## Example Output

```text
Result: 111111111011111111100
```

## Learning Outcomes
- Understanding linked list-based number representation.
- Implementing arithmetic operations without relying on standard integer limits.
- Strengthening pointer manipulation and dynamic memory allocation skills.
- Developing modular C programs using multiple source files.

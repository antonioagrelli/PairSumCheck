# PairSumCheck

**Language:** C (C ANSI 89)
**Author:** Antonio Agrelli

## Description

This program reads a sequence of up to 100 positive integers and a strictly positive integer k.
The sequence input ends when the user enters a non-positive value or when 100 integers have been read.
After collecting all values, the program checks whether at least one pair of numbers in the sequence sums exactly to k.
It then prints:
1 — if such a pair exists
0 — otherwise
Followed by a newline (\n).

## Input Handling (Efficiency Note)

The input acquisition is implemented in an efficient and lightweight way:
The program stores values while they are strictly positive and while the array has space.
The loop condition (val > 0 && i < DIM - 1) ensures correct termination without extra checks inside the loop.
If the user enters exactly 100 valid positive numbers, the last value is stored once outside the loop, avoiding unnecessary operations.
This approach minimizes redundant checks and keeps the acquisition logic clean and efficient.

## How it works

The program reads a sequence of positive integers and stores them in an array.
Reading stops when:
a non-positive integer is entered, or
100 values have been acquired.
The program then reads the target sum k.
It checks all pairs in the sequence to determine whether any pair sums to k.
It prints the result.

## Example 
input:
5 12 7 3 11 4 0
15

Output:
1
Because the pair 12 + 3 equals 15.

## How to compile and run

Compile with GCC:
```bash
gcc -o PairSumCheck PairSumCheck.c
./PairSumCheck

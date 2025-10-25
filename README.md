
# README

# C Math Approximation Library

This project is a self-built mathematical library written in C that recreates the behavior of `math.h` functions without using any of its built-in capabilities.  
It implements a collection of approximation algorithms to calculate constants such as **π**, **e**, and **√x**, using classic formulas developed by mathematicians like **Euler**, **Madhava**, **BBP**, **Viète**, and **Newton**.

--------------------------------------------------------------------------------

## Overview

The purpose of this project is to gain a deeper understanding of mathematical algorithms and numerical convergence.  
Each file contains a specific implementation of a series or formula, and all functions are tested against C’s standard `math.h` results for validation.

The test harness (`mathlib-test.c`) compares outputs, measures precision, and counts how many iterations or terms each method requires to achieve a threshold of `1e-14` accuracy.

--------------------------------------------------------------------------------

## Files

| File | Functionality |
|------|----------------|
| **e.c** | Approximates Euler’s constant *e* using a Taylor Series expansion |
| **madhava.c** | Approximates π using the Madhava series |
| **euler.c** | Approximates π using Euler’s series (reciprocal squares method) |
| **bbp.c** | Computes π using the Bailey–Borwein–Plouffe (BBP) formula |
| **viete.c** | Computes π using Viète’s infinite product formula |
| **newton.c** | Approximates √x using the Newton–Raphson iterative method |
| **mathlib-test.c** | Command-line test harness that runs and compares approximations |
| **mathlib.h** | Header file defining constants, precision threshold, and prototypes |
| **DESIGN.pdf** | Original design document detailing algorithms and architecture |
| **WRITEUP.pdf** | Final report with reflection, analysis, and output comparisons |

--------------------------------------------------------------------------------

## Features

- Implements 6 unique mathematical approximation methods  
- No use of `math.h` functions like `sqrt()`, `pow()`, or `factorial()`  
- Precision control down to **1e-14** difference between successive iterations  
- Iteration tracking for each formula  
- Unified test harness with command-line options  
- Written modularly for easy testing and expansion  

--------------------------------------------------------------------------------

## Compilation

Build the entire project:



 follow these instructions:


1.) make clean // this will clean out the directory of unwanted files
2.) "make" or "make all" This will build all of the code and create executable files


Now you have a variety of commands to choose from.

if you would like to run all of the formulas, run this command

"./mathlib-test -a"

this will run all of the files at the same time and produce a large output


-e will run the e.c file approximation test
-b will run the bbp.c file approximation test
-m will run the madhava.c file test
-r will run the euler.c file test
-v will run the viete.c file test
-n will run the newton.c file test
-s will allow for the printing of statistics (like how many iteration it takes to get a desired ouput)
-h will display a help message to the terminal





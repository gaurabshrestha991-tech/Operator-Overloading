# Operator-Overloading
# Complex Number Addition using Operator Overloading in C++

## 📌 Overview
This project demonstrates **Operator Overloading** in C++ by overloading the `+` operator to add two complex numbers.

Instead of creating a separate function to add complex numbers, the `+` operator is redefined so that two objects of the `Complex` class can be added just like built-in data types.

---

## Features
- Uses C++ classes and objects
- Demonstrates operator overloading
- Adds two complex numbers using the `+` operator
- Displays the result in standard complex number format

---

## Program Explanation

The program creates a `Complex` class with two data members:

- `real` → Stores the real part
- `image` → Stores the imaginary part

The class contains:

- A constructor to initialize values.
- An overloaded `+` operator that adds two complex numbers.
- A `display()` function to print the result.

---

## Example

### Input (Inside the Program)

cpp
Complex c1(2,3);
Complex c2(4,5);

Complex c3 = c1 + c2;

### Output
6 + 8i

Inside the overloaded operator:

- Real parts are added.
- Imaginary parts are added.
- A new Complex object containing the sum is returned.

## Concepts Used

- C++ Classes
- Objects
- Constructors
- Operator Overloading
- Member Functions
- Object Returning

## Technologies

- Language: C++



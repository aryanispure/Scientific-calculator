CODTECH INTERN ID: CITS2393

# Scientific Calculator

A simple but feature-rich **Scientific Calculator** project with:

- a **C++ console application**
- an **interactive HTML calculator**
- a **README** for documentation

---

## Files

- `scientific_calculator.cpp` — main C++ program
- `scientific_calculator.html` — interactive browser UI
- `README.md` — project documentation

---

## Features

### C++ version
- Addition, subtraction, multiplication, division
- Power and square root
- Logarithmic functions
- Trigonometric functions
- Inverse trigonometric functions
- Factorial
- Absolute value
- Exponential function
- Constants like π and e

### HTML version
- Clean modern interface
- Scientific buttons
- Expression input
- Angle mode toggle: degrees / radians
- Calculation history
- No external libraries required

---

## C++ Program Overview

The C++ version is a menu-driven console calculator. It asks the user to choose an operation and then reads the necessary input values.

It is useful for:
- practicing conditionals and loops
- learning math library functions in C++
- making a simple command-line utility

---

## Running the C++ Program

Compile:

```bash
g++ scientific_calculator.cpp -o sci_calc
```

Run:

```bash
./sci_calc
```

Then choose an option from the menu.

---

## Running the HTML Version

1. Open `scientific_calculator.html` in a browser.
2. Enter an expression or use the buttons.
3. Click `Calculate`.
4. View the result and history.

Example expressions:

```text
sin(30)
cos(60)
sqrt(49)
log(1000)
factorial(5)
2^10
```

---

## Notes

- In the C++ version, trigonometric functions can use either degrees or radians.
- In the HTML version, the angle mode can be switched using the dropdown.
- `log` means base-10 logarithm.
- `ln` means natural logarithm.

---

## Time Complexity

Most operations run in constant time `O(1)`, except factorial which runs in `O(n)`.

---

## Possible Improvements

- Memory buttons (MC, MR, M+, M-)
- Scientific notation display
- Better expression parser in C++
- Graph plotting
- History export
- More advanced functions like cbrt, sec, cosec, and custom base logs

---

## Author

Educational project for learning mathematics, functions, and UI design.

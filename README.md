# Addition Subtraction C Library

A simple reusable C library for addition and subtraction.

## Functions

- addition(a, b)
- subtraction(a, b)

## Installation

Clone the repository:

    git clone YOUR_REPOSITORY_URL
    cd addition-subtraction

Build the library:

    gcc -fPIC -shared -Iinclude src/addition_subtraction.c -o libaddition_subtraction.so

## Usage

    #include <addition_subtraction.h>

    int main()
    {
        int x = addition(10, 20);
        int y = subtraction(10, 20);
        return 0;
    }

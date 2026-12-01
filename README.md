# Addition Subtraction

A simple, portable, header-only C library.

## Features
- Addition
- Subtraction
- No separate linking required

## Usage

#include <stdio.h>
#include <addition_subtraction.h>

int main()
{
    printf("%d\n", addition(20, 30));
    printf("%d\n", subtraction(20, 30));
    return 0;
}

## Compile

gcc main.c -Iinclude -o test

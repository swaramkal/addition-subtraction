#include <stdio.h>
#include <addition_subtraction.h>

int main()
{
    int a, b;

    printf("Enter two numbers: ");
    scanf("%d%d", &a, &b);

    printf("Addition = %d\n", addition(a, b));
    printf("Subtraction = %d\n", subtraction(a, b));

    return 0;
}


#include <stdio.h>

int factorial(int n)
{
    int result = 1;
    for (int i = 1; i <= n; i++)
        result = result * i;
    return result;
}

int main()
{
    int number;
    printf("Enter a non-negative number (0-12): ");
    scanf("%d", &number);

    if (number < 0 || number > 12)
        printf("Please enter a number from 0 to 12.\n");
    else
        printf("Factorial = %d\n", factorial(number));

    return 0;
}

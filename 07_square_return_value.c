#include <stdio.h>

int square(int n)
{
    return n * n;
}

int main()
{
    int number, result;
    printf("Enter a number: ");
    scanf("%d", &number);

    result = square(number);
    printf("Square = %d\n", result);
    return 0;
}

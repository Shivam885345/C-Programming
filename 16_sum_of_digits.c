#include <stdio.h>

int sumDigits(int n)
{
    int sum = 0;
    if (n < 0)
        n = -n;

    while (n != 0)
    {
        sum = sum + n % 10;
        n = n / 10;
    }
    return sum;
}

int main()
{
    int number;
    printf("Enter a number: ");
    scanf("%d", &number);

    printf("Sum of digits = %d\n", sumDigits(number));
    return 0;
}

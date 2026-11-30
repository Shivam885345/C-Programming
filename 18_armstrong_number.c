#include <stdio.h>

int powerInt(int base, int exponent)
{
    int answer = 1;
    for (int i = 0; i < exponent; i++)
        answer *= base;
    return answer;
}

int isArmstrong(int n)
{
    if (n < 0)
        return 0;

    int original = n, digits = 0, sum = 0;
    int temp = n;

    if (temp == 0)
        digits = 1;
    while (temp != 0)
    {
        digits++;
        temp /= 10;
    }

    temp = n;
    while (temp != 0)
    {
        int digit = temp % 10;
        sum += powerInt(digit, digits);
        temp /= 10;
    }

    return sum == original;
}

int main()
{
    int number;
    printf("Enter a number: ");
    scanf("%d", &number);

    if (isArmstrong(number))
        printf("Armstrong number\n");
    else
        printf("Not an Armstrong number\n");

    return 0;
}

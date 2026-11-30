#include <stdio.h>

int reverseNumber(int n)
{
    int reverse = 0;
    while (n != 0)
    {
        reverse = reverse * 10 + n % 10;
        n = n / 10;
    }
    return reverse;
}

int main()
{
    int number;
    printf("Enter a number: ");
    scanf("%d", &number);

    printf("Reverse = %d\n", reverseNumber(number));
    return 0;
}

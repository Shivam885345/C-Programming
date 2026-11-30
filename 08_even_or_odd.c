#include <stdio.h>

void checkEvenOdd(int n)
{
    if (n % 2 == 0)
        printf("Even\n");
    else
        printf("Odd\n");
}

int main()
{
    int number;
    printf("Enter a number: ");
    scanf("%d", &number);

    checkEvenOdd(number);
    return 0;
}

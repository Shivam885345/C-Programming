#include <stdio.h>

int reverseNumber(int n)
{
    int reverse = 0;
    while (n != 0)
    {
        reverse = reverse * 10 + n % 10;
        n /= 10;
    }
    return reverse;
}

int isPalindrome(int n)
{
    if (n < 0)
        return 0;
    return n == reverseNumber(n);
}

int main()
{
    int number;
    printf("Enter a number: ");
    scanf("%d", &number);

    if (isPalindrome(number))
        printf("Palindrome\n");
    else
        printf("Not palindrome\n");

    return 0;
}

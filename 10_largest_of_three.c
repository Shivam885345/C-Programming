#include <stdio.h>

int largestOfThree(int a, int b, int c)
{
    int max = a;
    if (b > max)
        max = b;
    if (c > max)
        max = c;
    return max;
}

int main()
{
    int x, y, z;
    printf("Enter three numbers: ");
    scanf("%d %d %d", &x, &y, &z);

    printf("Largest = %d\n", largestOfThree(x, y, z));
    return 0;
}

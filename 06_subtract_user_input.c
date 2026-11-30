#include <stdio.h>

void subtract(int a, int b)
{
    printf("Difference = %d\n", a - b);
}

int main()
{
    int x, y;
    printf("Enter two numbers: ");
    scanf("%d %d", &x, &y);

    subtract(x, y);
    return 0;
}

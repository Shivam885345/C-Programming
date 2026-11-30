#include <stdio.h>

int add(int a, int b) { return a + b; }
int subtract(int a, int b) { return a - b; }
int multiply(int a, int b) { return a * b; }
float divide(int a, int b) { return (float)a / b; }

int main()
{
    int a, b, choice;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    printf("1. Addition\\n2. Subtraction\\n3. Multiplication\\n4. Division\\n");
    printf("Choose: ");
    scanf("%d", &choice);

    switch (choice)
    {
        case 1: printf("Answer = %d\\n", add(a, b)); break;
        case 2: printf("Answer = %d\\n", subtract(a, b)); break;
        case 3: printf("Answer = %d\\n", multiply(a, b)); break;
        case 4:
            if (b == 0)
                printf("Cannot divide by zero\\n");
            else
                printf("Answer = %.2f\\n", divide(a, b));
            break;
        default: printf("Invalid choice\\n");
    }
    return 0;
}

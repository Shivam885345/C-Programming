#include <stdio.h>
int main() {
    int a[5], positive = 0, negative = 0, zero = 0;
    for (int i = 0; i < 5; i++) scanf("%d", &a[i]);
    for (int i = 0; i < 5; i++) {
        if (a[i] > 0) positive++;
        else if (a[i] < 0) negative++;
        else zero++;
    }
    printf("Positive = %d\nNegative = %d\nZero = %d", positive, negative, zero);
    return 0;
}

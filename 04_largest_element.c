#include <stdio.h>
int main() {
    int a[5];
    for (int i = 0; i < 5; i++) scanf("%d", &a[i]);
    int largest = a[0];
    for (int i = 1; i < 5; i++) {
        if (a[i] > largest) largest = a[i];
    }
    printf("Largest = %d", largest);
    return 0;
}

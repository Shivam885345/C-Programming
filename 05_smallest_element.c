#include <stdio.h>
int main() {
    int a[5];
    for (int i = 0; i < 5; i++) scanf("%d", &a[i]);
    int smallest = a[0];
    for (int i = 1; i < 5; i++) {
        if (a[i] < smallest) smallest = a[i];
    }
    printf("Smallest = %d", smallest);
    return 0;
}

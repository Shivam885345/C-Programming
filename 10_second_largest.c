#include <stdio.h>
int main() {
    int a[5];
    for (int i = 0; i < 5; i++) scanf("%d", &a[i]);
    int largest = a[0], second = 0, hasSecond = 0;
    for (int i = 1; i < 5; i++) {
        if (a[i] > largest) {
            second = largest;
            largest = a[i];
            hasSecond = 1;
        } else if (a[i] < largest && (!hasSecond || a[i] > second)) {
            second = a[i];
            hasSecond = 1;
        }
    }
    if (hasSecond) printf("Second largest = %d", second);
    else printf("No distinct second-largest value");
    return 0;
}

#include <stdio.h>
int main() {
    int a[5], target, found = 0;
    for (int i = 0; i < 5; i++) scanf("%d", &a[i]);
    printf("Search number: ");
    scanf("%d", &target);
    for (int i = 0; i < 5; i++) {
        if (a[i] == target) {
            found = 1;
            break;
        }
    }
    if (found) printf("Found");
    else printf("Not found");
    return 0;
}

#include <stdio.h>

int main() {
    char ch;

    printf("Enter a character: ");
    scanf("%c", &ch);

    if (ch == 'A') {
        printf("Correct character");
    }
    else {
        printf("Wrong character");
    }

    return 0;
}
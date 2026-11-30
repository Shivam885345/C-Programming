
#include <stdio.h>

int main() {
    int year, i, day = 0;

    printf("Enter year: ");
    scanf("%d", &year);

    for (i = 1; i < year; i++) {

        if (i % 400 == 0 ||i%4==0&&i%100!=0) {
            day = day + 2;
        }
        
        
        else {
            day = day + 1;
        }

        day = day % 7;
    }

    if (day == 0) {
        printf("Monday");
    }
    else if (day == 1) {
        printf("Tuesday");
    }
    else if (day == 2) {
        printf("Wednesday");
    }
    else if (day == 3) {
        printf("Thursday");
    }
    else if (day == 4) {
        printf("Friday");
    }
    else if (day == 5) {
        printf("Saturday");
    }
    else {
        printf("Sunday");
    }

    return 0;
}

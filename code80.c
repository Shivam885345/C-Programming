#include<stdio.h>
int main(){
    int a,b,c;
    printf("take value of a,b and c");
    scanf("%d%d%d",&a,&b,&c);
    if(a==b&&b==c){
        printf("equilateral triangle");
    }
    else if(a==b || b==c|| c==a){
        printf("isosceles triangle");
    }
    else{
        printf("scalene");
    }
    return 0;

}
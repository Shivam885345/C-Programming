#include<stdio.h>
int main(){
    int n;
    printf("enter the value :");
    scanf("%d",&n);
    if(n>0){
        if(n%2==0){
            printf("number is positive and divisible by 2");

        }
    }
    else if(n<0){
         if(n%2==0){
            printf("number is negative and divisible by 2");

        }
    }
    else{
        printf("number is zero");
    }
    return 0;

}
#include<stdio.h>
int main(){
    int n;
    printf("enter the number n : ");
    scanf("%d",&n);
    if(n>0&& n%2==0){
        goto positive;

    }
    else if (n<0&&n%2==0){
        goto negative;


    }
    else{
        goto zero;
    }
     positive:
     printf("number is positive and also divisible by 2");
     goto end;
     negative:
     printf("number is negative and divisible by 2");
     goto end;
     zero:
     printf("number is zero");
     end:
        return 0;
        
     


}
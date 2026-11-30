#include<stdio.h>
int main(){
    int a;
    printf("take value of a:");
    scanf("%d",&a);
    if(a%5==0 || a%11==0){
        printf("it is divisible");
    }
    else{
        printf("not divisible");
    }
    return 0;
}
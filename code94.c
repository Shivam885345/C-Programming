#include<stdio.h>
int main (){
    int n,a,even=0,odd=0;
    printf("take a number n :");
    scanf("%d",&n);
    while(n>0){
        a=n%10;
        if(a%2==0){
            even=even+1;
        }
        else{
            odd=odd+1;
        }
        n=n/10;
        

    }
    printf("%d%d",even,odd);
    return 0;
}
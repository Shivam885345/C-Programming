#include<stdio.h>
int main(){
    int a,b;
    printf("take a value of a and b :");
    scanf("%d%d",&a,&b);
    if(a>b){
        printf("a greater");
    }
    else if(a<b){
        printf("b greater");
    }
    else{
        printf("value equal");
    }
    return 0;
}
#include<stdio.h>
int main(){
    float a,b,profit;
    printf("take the value of cost price 'a' and selling price 'b': ");
    scanf("%f%f",&a,&b);
    if(b>a){
        printf("profit\n");

    }
    else if(a==b){
        printf("no profit,no loss\n");

    }
    else{
        printf("loss");
    }
    profit=b - a;
    printf("profit is %f",profit);
    return 0;

}
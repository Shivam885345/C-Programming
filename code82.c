#include<stdio.h>
int main(){
    int age;
    printf("enter the age:");
    scanf("%d",&age);
    if(age>=18 && age<=65){
        printf("adult\n");

    }
    else if(age>65){
        printf("senior citizen");
    }
    else if(age>=12 && age<18){
        printf("teenager");


    }
    else{
        printf("child");
    }
    return 0;

}
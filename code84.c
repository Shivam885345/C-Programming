#include<stdio.h>
int main(){
    int age,registation;
    printf("enter your age :");
    scanf("%d",&age);
    if(age>=18){
        printf("are you registated ? (1=yes , 0=no):");
        scanf("%d",&registation);
        if(registation==1){
            printf("eligible for voting");
        }
        else{
            printf("registation required");
        }
        
    }
    else{
        printf("age under 18");
    }
    return 0;
}
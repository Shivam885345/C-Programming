#include<stdio.h>
int main(){
    int marks,income;
    printf("enter the marks:");
    scanf("%d",&marks);
    if(marks>=85){
        printf("is family income is below 5 lakh?(1=yes,0=no):");
        scanf("%d",&income);
        if(income==1){
            printf("you are eligible for 50 percent scolarship");
        }
        else{
            printf("you are only eligible for 30 percent scolarship");
        }
    }
    else{
        printf("you are not eligible for any scolarship");
    }
    return 0;
    
}
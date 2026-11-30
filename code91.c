#include<stdio.h>
int main(){
    int n,a=0;
    printf("take a value of n:");
    scanf("%d",&n);
    for(int i=2;i<=n-1;i++){
        if(n%i==0){
            a=1;//a=1 hone ka yeh matlab hoga ki factor mil gaya hai n ka 
            printf("number is composite");
            break;//break execute only when condition became true
        }
        
        }
        if(a==0){
            printf("number is prime");
    }
    return 0;
}

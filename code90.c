#include<stdio.h>
int main(){
    int n,a=1;
    printf("take value of n:");
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        printf("%d ",a);
        a=a*2;
    }
    return 0;
}
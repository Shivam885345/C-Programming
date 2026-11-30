#include<stdio.h>
int main(){
    int a,b,c;
    printf("take value of a,b and c");
    scanf("%d%d%d",&a,&b,&c);
    if(a+b>c&&b+c>a&&c+a>b){
        printf("triangle is valid");
    }
    else{
        printf("not valid");
    }
    
    return 0;
}
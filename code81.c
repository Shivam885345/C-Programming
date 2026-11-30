#include<stdio.h>
int main (){
    int unit,bill,per_unit=0;
    printf("take the value of unit:");
    scanf("%d",&unit);
    if(unit=0&&unit<=100){
        per_unit=2;
        printf("bill",unit*per_unit);
    }
    else if(unit>=101&&unit<=150){
        per_unit=3;
        printf("bill",unit*per_unit);
    }
    else if(unit>=151&&unit<=200){
        per_unit=4;
        printf("bill",unit*per_unit);
    }
    else{
        printf("Bijli ka bill tera baap bharega?");
    }
    return 0;
}
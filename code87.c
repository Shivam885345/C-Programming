#include<stdio.h>
int main(){
    int st_Marks[10];
    printf("enter the marks of students:\n");
    for(int i=0; i<10; i++){
        printf("student %d:",i+1);
        scanf("%d",&st_Marks[i]);
    }
    for(int i=0; i<10;i++){
        printf("marks of student is%d:%d\n", i+1,st_Marks[i]);
        
    }
    return 0;
}
#include <stdio.h>
int arraySum(int a[],int n);
int main(){ int a[5]; for(int i=0;i<5;i++) scanf("%d",&a[i]); printf("Sum = %d",arraySum(a,5)); return 0; }
int arraySum(int a[],int n){ if(n==0) return 0; return a[n-1]+arraySum(a,n-1); }

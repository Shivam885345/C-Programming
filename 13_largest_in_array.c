#include <stdio.h>
int largest(int a[],int n);
int maxOf(int x,int y);
int main(){ int a[5]; for(int i=0;i<5;i++) scanf("%d",&a[i]); printf("Largest = %d",largest(a,5)); return 0; }
int largest(int a[],int n){ if(n==1) return a[0]; return maxOf(a[n-1],largest(a,n-1)); }
int maxOf(int x,int y){ return (x>y)?x:y; }

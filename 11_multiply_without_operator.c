#include <stdio.h>
int multiply(int a,int b);
int main(){ int a,b; scanf("%d%d", &a,&b); printf("Product = %d", multiply(a,b)); return 0; }
int multiply(int a,int b){ if(b==0) return 0; if(b<0) return -multiply(a,-b); return a+multiply(a,b-1); }

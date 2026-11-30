#include <stdio.h>
int power(int base,int exp);
int main(){ int b,e; scanf("%d%d", &b,&e); printf("Power = %d", power(b,e)); return 0; }
int power(int base,int exp){ if(exp==0) return 1; return base*power(base,exp-1); }

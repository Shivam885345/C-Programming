#include <stdio.h>
int countDigits(int n);
int main(){ int n; scanf("%d", &n); printf("Digits = %d", countDigits(n)); return 0; }
int countDigits(int n){ if(n>-10 && n<10) return 1; return 1+countDigits(n/10); }

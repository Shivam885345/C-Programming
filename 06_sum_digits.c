#include <stdio.h>
int digitSum(int n);
int main(){ int n; scanf("%d", &n); printf("Digit sum = %d", digitSum(n)); return 0; }
int digitSum(int n){ if(n==0) return 0; return (n%10)+digitSum(n/10); }

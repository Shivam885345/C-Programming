#include <stdio.h>
int length(char s[]);
int main(){ char s[100]; scanf("%99s",s); printf("Length = %d",length(s)); return 0; }
int length(char s[]){ if(s[0]=='\0') return 0; return 1+length(s+1); }

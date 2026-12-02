#include <stdio.h>
#include <string.h>
int main(void){char s[128];if(scanf("127s",s)!=1)return 1;size_t n=strlen(s);if(n>1&&s[0]=='-')return 1;char t=s[0];s[0]=s[n-1];s[n-1]=t;puts(s);return 0;}

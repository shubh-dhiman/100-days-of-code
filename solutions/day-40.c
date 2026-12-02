#include <stdio.h>
#include <string.h>
int main(void){char s[1024];if(scanf("1023s",s)!=1)return 1;for(size_t i=0;s[i];i++){if(s[i]!='0'&&s[i]!='1')return 1;s[i]=s[i]=='0'?'1':'0';}puts(s);return 0;}

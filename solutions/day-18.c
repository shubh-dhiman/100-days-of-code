#include <stdio.h>
int main(void){double p;if(scanf("%lf",&p)!=1)return 1;char g=p>=90?'A':p>=80?'B':p>=70?'C':p>=60?'D':'F';printf("Grade %c\n",g);return 0;}

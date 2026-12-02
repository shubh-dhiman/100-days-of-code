#include <stdio.h>
int main(void){unsigned int n,b[sizeof(unsigned int)*8],k=0;if(scanf("%u",&n)!=1)return 1;if(!n){puts("0");return 0;}while(n){b[k++]=n%2;n/=2;}while(k)printf("%u",b[--k]);putchar('\n');return 0;}

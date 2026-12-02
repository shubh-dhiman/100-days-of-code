#include <stdio.h>
int main(void){int n;if(scanf("%d",&n)!=1||n<0)return 1;double s=0;for(int i=1;i<=n;i++)s+=(2.0*i-1)/(2.0*i);printf("Approximate sum: %.1f\n",s);return 0;}

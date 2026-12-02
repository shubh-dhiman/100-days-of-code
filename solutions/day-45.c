#include <stdio.h>
int main(void){int n;if(scanf("%d",&n)!=1||n<0)return 1;double s=0;for(int i=1;i<=n;i++)s+=(2.0*i)/(4.0*i-1);printf("Approximate sum: %.2f\n",s);return 0;}

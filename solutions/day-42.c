#include <stdio.h>
int main(void){int n;long long s=0;if(scanf("%d",&n)!=1||n<1)return 1;for(int i=1;i<=n/2;i++)if(n%i==0)s+=i;puts(s==n?"Perfect number":"Not perfect number");return 0;}

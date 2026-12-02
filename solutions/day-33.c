#include <stdio.h>
int main(void){long long n,x,s=0;int digits=0;if(scanf("%lld",&n)!=1||n<0)return 1;x=n;do{digits++;x/=10;}while(x);x=n;while(x){int d=x%10;long long p=1;for(int i=0;i<digits;i++)p*=d;s+=p;x/=10;}puts(s==n?"Armstrong":"Not Armstrong");return 0;}

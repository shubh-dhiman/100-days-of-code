#include <stdio.h>
#include <stdlib.h>
int main(void){long long n;int p=1,found=0;if(scanf("%lld",&n)!=1)return 1;n=llabs(n);while(n){int d=n%10;if(d%2){p*=d;found=1;}n/=10;}printf("%d\n",found?p:1);return 0;}

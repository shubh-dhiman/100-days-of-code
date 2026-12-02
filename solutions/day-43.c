#include <stdio.h>
int main(void){int n;if(scanf("%d",&n)!=1||n<0)return 1;int x=n,s=0;do{int d=x%10,f=1;for(int i=2;i<=d;i++)f*=i;s+=f;x/=10;}while(x);puts(s==n?"Strong number":"Not strong number");return 0;}

#include <stdio.h>
#include <stdlib.h>
int main(void){long long a,b;if(scanf("%lld%lld",&a,&b)!=2)return 1;a=llabs(a);b=llabs(b);while(b){long long t=a%b;a=b;b=t;}printf("%lld\n",a);return 0;}

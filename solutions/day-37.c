#include <stdio.h>
#include <stdlib.h>
int main(void){long long a,b,x,y;if(scanf("%lld%lld",&a,&b)!=2)return 1;x=llabs(a);y=llabs(b);long long p=x,q=y;while(q){long long t=p%q;p=q;q=t;}printf("%lld\n",p?x/p*y:0);return 0;}

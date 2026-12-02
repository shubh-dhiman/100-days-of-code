#include <stdio.h>
int main(void){double p,r;int t;if(scanf("%lf%lf%d",&p,&r,&t)!=3)return 1;double si=p*r*t/100.0,ci=p;for(int i=0;i<t;i++)ci*=1+r/100.0;printf("Simple Interest=%.0f, Compound Interest=%.2f\n",si,ci-p);return 0;}

#include <stdio.h>
int main(void){double u,bill;if(scanf("%lf",&u)!=1||u<0)return 1;if(u<=50)bill=u*5;else if(u<=150)bill=250+(u-50)*7;else if(u<=250)bill=950+(u-150)*12.5;else bill=2200+(u-250)*15;printf("Bill: ₹%.0f\n",bill);return 0;}

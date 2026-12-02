#include <stdio.h>
int main(void){int d;if(scanf("%d",&d)!=1)return 1;if(d>30)puts("Membership Cancelled");else {int rate=d<=5?2:d<=10?4:6;printf("Fine ₹%d\n",d*rate);}return 0;}

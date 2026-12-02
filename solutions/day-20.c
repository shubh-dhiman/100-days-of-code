#include <stdio.h>
int main(void){int d;if(scanf("%d",&d)!=1)return 1;const char*n[]={"Monday","Tuesday","Wednesday","Thursday","Friday","Saturday","Sunday"};if(d<1||d>7)puts("Invalid day");else puts(n[d-1]);return 0;}

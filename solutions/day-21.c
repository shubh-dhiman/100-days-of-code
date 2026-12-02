#include <stdio.h>
int main(void){int m,y=2001;if(scanf("%d",&m)!=1)return 1;const char*n[]={"January","February","March","April","May","June","July","August","September","October","November","December"};int d[]={31,28,31,30,31,30,31,31,30,31,30,31};if(m<1||m>12){puts("Invalid month");return 0;}printf("%s, %d days\n",n[m-1],d[m-1]);return 0;}

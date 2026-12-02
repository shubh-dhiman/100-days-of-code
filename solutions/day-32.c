#include <stdio.h>
int main(void){long long n,r=0;if(scanf("%lld",&n)!=1)return 1;long long x=n<0?-n:n;while(x){r=r*10+x%10;x/=10;}puts(n>=0&&n==r?"Palindrome":"Not palindrome");return 0;}

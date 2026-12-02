#include <stdio.h>
int main(void){const char *rows[]={"*","","*","*","*","","*","*","*","*","*","","*","*","*","","*",""};for(size_t i=0;i<sizeof rows/sizeof rows[0];i++)puts(rows[i]);return 0;}

#include <stdio.h>
int globalValue=10;
void demo(void){ auto int a=1; static int s=0; register int r=2; extern int globalValue; s++; printf("auto=%d static=%d register=%d extern=%d\n",a,s,r,globalValue); }
int main(void){ demo(); demo(); return 0; }

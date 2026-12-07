#include <stdio.h>
struct Distance{ int feet,inches; };
int main(void){ struct Distance a,b,sum; printf("Enter first distance (feet inches): ");scanf("%d%d",&a.feet,&a.inches); printf("Enter second distance: ");scanf("%d%d",&b.feet,&b.inches); sum.feet=a.feet+b.feet; sum.inches=a.inches+b.inches; sum.feet+=sum.inches/12; sum.inches%=12; printf("Sum = %d feet %d inches\n",sum.feet,sum.inches); return 0; }

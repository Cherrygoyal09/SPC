#include <stdio.h>
struct Employee{ int id; char name[40]; float salary; };
int main(void){ struct Employee e[5]; for(int i=0;i<5;i++){ printf("Enter ID name salary for employee %d: ",i+1); scanf("%d%39s%f",&e[i].id,e[i].name,&e[i].salary); } printf("\nEmployee records\n"); for(int i=0;i<5;i++)printf("%d %-15s %.2f\n",e[i].id,e[i].name,e[i].salary); return 0; }

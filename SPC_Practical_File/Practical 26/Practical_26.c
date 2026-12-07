#include <stdio.h>
struct Student{ int roll; char name[40]; float cgpa; };
int main(void){ struct Student s[3]; for(int i=0;i<3;i++){ printf("Enter roll name CGPA: "); scanf("%d%39s%f",&s[i].roll,s[i].name,&s[i].cgpa); } printf("Student records:\n"); for(int i=0;i<3;i++)printf("%d %s %.2f\n",s[i].roll,s[i].name,s[i].cgpa); return 0; }

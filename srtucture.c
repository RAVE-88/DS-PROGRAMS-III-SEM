#include<stdio.h>
struct student 
{
	char name[10];
	int roll;
	int age;
	char branch;
}S;
void  main()
{
	printf("enter the name:");
	scanf("%s",S.name);
	printf("enter the roll:");
	scanf("%d",&S.roll);
	printf("enter the age:");
	scanf("%d",&S.age);
	printf("enter the branch:");
	scanf("%s",S.branch);
	printf("student details:");
	printf("%s%d%d%s",S.name,&S.roll,&S.age,S.branch);
	return  0;
}

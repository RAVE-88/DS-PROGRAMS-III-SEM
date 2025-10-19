#include<stdio.h>
struct student
{
	char name[10];
	int marks;
} M[100];
int main()
{ 
	int n,i;
	float total=0.00,average;
	printf("enter the no.of students: ");
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		printf("enter the name and marks",i+1);
		scanf("%s %d",M[i].name,&M[i].marks);
		total+=M[i].marks;
		
	}
	average=total/n;
	printf("%d\n %2f",n,average);
	return 0;
}

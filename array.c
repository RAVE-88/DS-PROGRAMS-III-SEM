#include<stdio.h>
struct student
{
	char name[10],branch[20];
	int roll,section;
	float cgpa;
};
int main()
{
	struct student S[71];
	int n,i;
	printf("enter the n value:");
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		scanf("%s",S[i].name);
			scanf("%d",&S[i].roll);
				scanf("%s",S[i].branch);
					scanf("%d",&S[i].section);
						scanf("%f",&S[i].cgpa);
		
	}
	for(i=0;i<n;i++)
	{
		printf("%s",S[i].name);
			printf("%d",S[i].roll);
				printf("%s",S[i].branch);
					printf("%d",S[i].section);
						printf("%f",S[i].cgpa);
		
	}
	return 0;
	
}

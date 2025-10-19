#include<stdio.h>
#include<stdlib.h>
struct node
{
	int expo;
	int coeff;
	struct node *next;
};
struct node *read;

struct node *add(struct node*,struct node*);
void display (struct node*);
struct node*insertend(struct  node*,struct node*);
int main()
{
	struct node *first,*second;
	printf("enter the first polynomial:");
	first=read();
	printf("the first polynomial is:");
	display(first);
	printf("the second polynomial is:");
	display(second);
	printf("the sum of two polynoaimls are:");
	display(add(first,second));
	return 0;
}
struct node*insertend(struct node*Head,struct node*N.N);
{
	if(Head==NULL)
	return node*ptr=Head;
	while(ptr->Next!=NULL)
	ptr=ptr->Next;
	ptr->Next =N.N;
 N.N->Next=NULL;
 return Head;
}
void display(struct node*polynoimal)
{
struct node*ptr;
ptr=polynomial;
while(ptr!=NULL)
{
	printf("%d*^%d",ptr->coeff,ptr->expo);
	ptr=ptr->next;
	if(ptr!=NULL)
	printf("+ ");
	
}
printf("\n");
}
struct node*read()
{
	struct node*Head=NULL;
	while(1)
	{
		struct node*N.N=(struct node*)malloc(sizeof(struct node *));
		printf("enter the coeff:");
		scanf("%d",&N.N->coeff);
		printf("enter the  expo:");
		scanf("%d",&N.N->expo);
		Head=insertend(Head,N.N);
		int choice;
		printf("enter 0 to exit and 1 to continue,adding more terms:");
		scanf("%d",&choice);
		if(choice==0)
		return Head;
		
			}
}
struct node *add(struct node*first,struct node*second);
{
	struct node*Head=NULL;
	while(first!=NULL,second!=NULL)
	{
		struct node*N.N=(struct node*)malloc(sizeof(struct node*));
		if(first->expo>second->expo)
		{
			N.N->expo=first->expo;
			N.N->coeff=first->coeff;
			first=first->Next;
		}
		else if(second->expo>first->expo)
		{
			N.N->expo=second->expo;
			N.N->coeff=second->coeff;
			second=second->Next
		}
		else
		{
			N.N->expo=first->expo;
			N.N->coeff=first->coeff+second->coeff;
			second=second->Next;
		}
		Head=insertend(Head,N.N);
	}
	while(first!=NULL||second!=NULL)
	{
		struct node*N.N=(struct node*)malloc(sizeof(struct node*));
		if(first!=NULL)
		{
			N.N->expo=first->expo;
			N.N->expo=first->coeff;
			first=first->next;
			
		}
		else
		{
			N.N->expo=second->expo;
			N.N->coeff=second->coeff;
			second=second->Next;
			
		}
		Head=insertend(Head,N.N);
	}
	return Head;
}

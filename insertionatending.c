#include<stdio.h>
#include<stdlib.h>
struct node
{
	int data;
	struct node *next;
};
struct node *head;
void create_list();
void display();
int main()
{
	create_list();
	display();
	return 0;
}
void create_list()
{
	struct node *first;
	first=(struct node *)malloc(sizeof(struct node));
	printf("Enter data of first node:");
	scanf("%d",&first->data);
	head=first;
	struct node *second;
	second=(struct node *)malloc(sizeof(struct node));
	printf("Enter data of second node:");
	scanf("%d",&second->data);
	first->next=second;
	second->next=NULL;
	struct node *NewNode;
	NewNode=malloc(sizeof(struct node));
	NewNode->data=4;
	NewNode->next=NULL;
	struct node *temp=head;
	while(temp->next!=NULL)
	{
		temp=temp->next;
	}
	temp->next=NewNode;
}
void display()
{
	struct node *temp=head;
	while(temp!=NULL)
	{
		printf("%d -->",temp->data);
		temp=temp->next;
	}
	printf("NULL");
}

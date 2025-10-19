#include<stdio.h>
#include<stdlib.h>
struct node
{
	int data;
	struct node *next;
};
struct node *head;
void create();
void deletion_at_begin();
void deletion_at_end();
void deletion_at_any_position();
void traverse();
int main()
{
	int choice;
	printf("enter a choice:1.create 5.deletion_at_begin 6.deletion_at_end 7.deletion_at_any_position\n");
	scanf("%d",&choice);
	switch(choice)
	{
		case 1:
			{
				create();
		        break;
			}
		case 2:
			{
			deletion_at_begin();
			break;
			}
		case 3:
			{
			deletion_at_end();
			break;	
			}
		case 4:
			{
			deletion_at_any_position();
			break;
			}
		default:
			{
			printf("\nINVALID INPUT");
			break;
			}
				
}
	traverse();
	return 0;
}
void create()
{
	struct node *first=(struct node *)malloc(sizeof(struct node));
	struct node *second=(struct node *)malloc(sizeof(struct node));
	struct node *third=(struct node *)malloc(sizeof(struct node));
	struct node *fourth=(struct node *)malloc(sizeof(struct node));
	printf("Enter data\n");
	scanf("%d%d%d%d",&first->data,&second->data,&third->data,&fourth->data);
	head=first;
	first->next=second;
	second->next=third;
	third->next=fourth;
	fourth->next=NULL;
}
void traverse()
{
	struct node *temp1=head;
	while(temp1!=NULL)
	{
		printf("%d...>",temp1->data);
		temp1=temp1->next;
}
}
void deletion_at_begin()
{
	create();
	struct node *temp=head;
	if(head==NULL)
	{
		printf("List is empty\n");
	}
	else if(head->next==NULL)
	{
		free(head);
	}
	else
	{
		temp=head;
		head=head->next;
		free(temp);
	}}

void deletion_at_end()
{
	create();
	struct node *temp=head;
	struct node *prev;
	if(head==NULL)
	{
		printf("List is empty\n");
	}
	else if(head->next==NULL)
	{
		free(head);
	}
	else
	{
		while(temp->next!=NULL)
		{
			prev=temp;
			temp=temp->next;
		}
		free(temp);
		prev->next=NULL;
	}
}
void deletion_at_any_position()
{
	create();
	struct node *temp,*nextnode;
	int loc,i=1;
	printf("\nenter the location of the node after which you want to perform deletion\n");
	scanf("%d",&loc);
	temp=head;
	while(i<loc-1)
	{
		temp=temp->next;
		i=i+1;
	}
	nextnode=temp->next;
	temp->next=nextnode->next;
	free(nextnode);
}

#include<stdio.h>
#include<stdlib.h>
struct node
{
	int data;
	struct node *next;
	struct node *prev;
};
struct node *head;
void create();
void display();
void insert_at_begin();
void insert_at_end();
void insert_at_any_position();
int main()
{
	int choice;
	printf("Enter your choice 1.insert_at_begin 2.insert_at_end 3.create 4.display 5.insert_at_any_position");
	scanf("%d",&choice);
	switch(choice)
	{
		case 1:
			{
				insert_at_begin();
				break;
			}
			case 2:
				{
					insert_at_end();
					break;
				}
				case 3:
					{
						create();
						break;
					}
					case 4:
						{
							create();
							display();
					        break;
						}
						case 5:
							{
								create();
								insert_at_any_position();
								break;
							}
								}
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
	first->prev=NULL;
	second->prev=first;
	third->prev=second;
	fourth->prev=third;
}
void display()
{
	struct node *temp=head;
	while(temp!=NULL)
	{
		printf("%d  ",temp->data);
		temp=temp->next;
	}
}
void insert_at_begin()
{
	create();
	struct node *newnode=(struct node *)malloc(sizeof(struct node));
	printf("enter data for newnode\n");
	scanf("%d",&newnode->data);
	newnode->next=head;
	head=newnode;
	newnode->prev=NULL;
	struct node*temp1=head;
	temp1=temp1->next;
	temp1->prev=newnode;
	display();
}
void insert_at_end()
{
	create();
	struct node *newnode=(struct node *)malloc(sizeof(struct node));
	printf("enter data for newnode\n");
	scanf("%d",&newnode->data);
    struct node *temp=head;
    while(temp->next!=NULL)
    {
    	temp=temp->next;
	}
	newnode->next=NULL;
	newnode->prev=temp;
	temp->next=newnode;
	display();
}
void insert_at_any_position()
{
	struct node *temp=head;
	struct node *newnode=(struct node *)malloc(sizeof(struct node));
	printf("enter data for newnode\n");
	scanf("%d",&newnode->data);
	int loc,i=1;
	printf("\nenter the location of the node after which you want to perform insertion\n");
	scanf("%d",&loc);
	while(i<loc-1)
	{
		temp=temp->next;
		i++;
	}
	newnode->prev=temp;
	newnode->next=temp->next;
	temp->next=newnode;
	display();
}

 #include<stdio.h>
#include<stdlib.h>
struct node
{
	int data;
	struct node *next;
};
struct node *head;
void create();
void insert_at_begining();
void insert_at_end();
void insert_at_any_position();
void traverse();
int main()
{
	int choice;
	printf("enter the option you want:1.create \n 2.insert at begin \n 3.insert at end\n 4.insert at any position\n");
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
				insert_at_begining();
		        break;
			}
		case 3:
			{
				insert_at_end();
		        break;
			}
		case 4:
		    {
				insert_at_any_position();
		        break;
			}
				default:
			{
			printf("\nINVALID INPUT");
			break;
			}
				
}	traverse();
	return 0;
}
void create()
{
	struct node*first=(struct node*)malloc(sizeof(struct node));
	struct node*second=(struct node*)malloc(sizeof(struct node));
	struct node*third=(struct node*)malloc(sizeof(struct node));
	struct node*fourth=(struct node*)malloc(sizeof(struct node));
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
void insert_at_begining()
{
	create();
	struct node*n1=(struct node*)malloc(sizeof(struct node));
	printf("\n enter data for newnode");
	scanf("%d",&n1->data);
	n1->next=head;
	head=n1;

	

}
void insert_at_end()
{
	create();
	struct node*n1=(struct node*)malloc(sizeof(struct node));
	printf("\n enter data for newnode");
	scanf("%d",&n1->data);
	n1->next=NULL;
	struct node *temp=head;
	while(temp->next!=NULL)
	{
		temp=temp->next;
	}
	temp->next=n1;
	
	
}
void insert_at_any_position()
{
	create();
	struct node*n1=(struct node*)malloc(sizeof(struct node));
	printf("\n enter data for newnode");
	scanf("%d",&n1->data);
	struct node *temp=head;
	int position,i;
	printf("Enter position\n");
	scanf("%d",&position);
	for(i=1;i<position;i++)
	{
		if(temp->next!=NULL)
		{
			temp=temp->next;
		}
	}
	n1->next=temp->next;
	temp->next=n1;
}

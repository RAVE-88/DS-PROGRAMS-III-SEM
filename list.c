#include<stdio.h>
#include<stdlib.h>
struct node
{
	int data;
	struct node*next;
};
struct node*head;
void create_list();
void display();
int main(){
	create_list();
	return 0;
}
void create_list()
{
	struct node*first;
	struct node*two;
	first=(struct node *)malloc(sizeof(struct node));
		two=(struct node *)malloc(sizeof(struct node));
		printf("enter the value of first & second node\n:");
		//printf("enter the second value:");
		scanf("%d%d",&first->data,&two->data);
	//	first->data=20;
	//	two->data=30;
first->next=two;
	two->next=NULL;
}
void display()
{
	struct node*temp=head;
	printf("list elements\n");
	while(temp!=NULL);
	{
		printf("%d",&temp->data);
		temp=temp->next;
	}
	printf("NULL");
}


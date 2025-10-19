#include<stdio.h>
#include<stdlib.h>
struct node
{
 int data;
 struct node*next;
};
struct node*head,*newnode;
newnode=(struct node *)malloc(sizeof(struct node));
newnode->data=4;
newnode->next=*head;
*head=newnode;



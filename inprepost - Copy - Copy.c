#include<stdio.h>
#include<stdlib.h>
struct node
{
	int data;
	struct node *left,*right;
};
int main()
{
	struct node *root;
	root=create(50);
}
create(int x)
{
	struct node *newnode;
newnode=(struct node*)malloc(sizeof(struct node));
	newnode->data=x;
	newnode->left=NULL;
	newnode->right=NULL;
	return newnode;
}
struct node*insert(struct node*root,int x)
{
	if(root==NULL)
	return create(x);
	else if(x>root->data)
	root->right=insert(root->right,x);
	else
	root->left=insert(root->left,x);
	return root;
	}
	struct node*search(struct node*root,int x)
	{
		if(root==NULL||root->data==x)
		return root;
		else if(x>root->data)
		return search(root->right,x)
		else
		return search(root->left,x);
	}
	void inoder(struct node *root)
	{
		if(root!=NULL)
		{
			inorder(root->left_child);
			printf("%d",root->data);
			inorder(root->right_child);
		}
	}
		void preoder(struct node *root)
	{
		if(root!=NULL)
		{
				printf("%d",root->data);
			preorder(root->left_child);
			preorder(root->right_child);
		}
	}
	void postoder(struct node *root)
	{
		if(root!=NULL)
		{
			postorder(root->left_child);
			postorder(root->right_child);
			printf("%d",root->data);
		}
	}

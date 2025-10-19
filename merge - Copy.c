#include<stdio.h>
#include<stdlib.h>
int main()
{
	int arr[20],i,n;
	printf("enter the array of elements:");
		for(i=0;i<n;i++)
	scanf("%d",&arr[i]);
	mergesort(arr,0,n-1)
	for(i=0;i<n;i++)
	printf("%d",arr[i]);
	return 0;
}
void merge(int arr[],int left,int right)
{
	if(left<right)
	{
	int mid=left+(right-left)/2;
	mergesort(arr,left,mid);
	mergesort(arr,mid+1,right);
	merge(arr,left,mid,right);
}
}
void merge(int arr[],int left,int mid,int right)
{
	int i,j,k;
	int n1=mid-left+1;
	int n2=right-mid;
	int left arr[n1],right arr[n2];
	for(i=0;i<n1;i++)
	left arr[i]=arr[left+i]
	for(j=0;j<n2;j++)
	right arr[j]=arr[mid+1+i]
	i=0;
	j=0;
	k=left;
	while(i<n1&&j<n2)
	{
		if(left arr[i]<=right arr[j])
		{
			arr[k]=left arr[i];
			i++;
		}
		else
		{
			arr[k]=right arr[j];
			j++;
		}
		k++;
	}
	if(j==n2)
	{
		arr[k]=left arr[i];
		i++;
		k++;
	}
	else
	{
		arr[k]=right arr[j];
		j++;
		k++;
	}
}

#include<stdio.h>
 void quicksort(int array[],int low,int high)
 {
 	int i,j,p,temp;
 	if(low<high)
 	{
 		p=low;
 		i=low;
 		j=high;
 		while(i<j)
 		{
 			while(array[i]<=array[p]&&i<high)
 			i++;
 			while(array[j]<=array[p])
 			j--;
 			if(i<j)
 			{
 				temp=array[i];
 				array[i]=array[j];
					array[j]=temp;
									}
			}
			temp=array[j];
			array[j]=array[p];
			array[p]=temp;
			quicksort(array,low,j-1);
			quicksort(array,j+1,high);
			
		}
	}
	int main()
	{
		int i,n,array[20];
		printf("enter the no.of elements:");
		scanf("%d",&n);
		printf("enter the %d elements",n);
		for(i=0;i<n;i++)
		scanf("%d",&array[i]);
		quicksort(array,0,n-1);
		printf("after implementing %d elements:");
		for(i=0;i<n;i++)
		printf("%d",array[i]);
		return 0;			}

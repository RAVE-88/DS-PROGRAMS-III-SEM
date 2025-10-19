#include<stdio.h>
int main(){
	int a;
	scanf("%d",&a);
	int d=a,l=a;
	int p=0;
	for(;l>0;){
		p++;
		l=l/10;
	}
	int A[p],i=0,j;
	for(;a>0;){
		j=a%10;
		A[i]=j;
		a=a/10;
		i++;
	}
	for(j=0;j<p;j++){
		if(A[j]==0){
			A[j]=1;
		}
	}
	for(j=0;j<p;j++){
		printf("%d",A[j]);
	}
}

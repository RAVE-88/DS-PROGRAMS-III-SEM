#include<stdio.h>
struct library
{
	char name[10];
	int id;
	float price;
}M;
union lib
{
	char name[10];
	int id;
	float price;
	
};
int main()
{
	union  lib  M1;
		printf("%s",M1.name);
				printf("%d",&M1.id);		
				printf("%f",&M1.price);
		
}

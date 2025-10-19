#include<stdio.h>
struct library
{
	char title[20];
	int id;
	struct libdetails libd;
};
struct library lib;
struct libdetails
{
	char b_author;
	int b_volume;
	float b_price;
};
int main()
{
	printf("enter the book details:");
	scanf("%s",lib.title);
	scanf("%d",&lib.id);
	scanf("%s",lib.libd.b_author);
		scanf("%d",&lib.libd.b_volume);
			scanf("%f",&lib.libd.b_price);
			printf("%s%d",lib.title,lib.id);
			printf("%s%d%f",lib.libd.b_author,lib.libd.b_volume,lib.libd.b_price);
			return 0;
}

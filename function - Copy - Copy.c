#include<stdio.h>
struct point
{
	float x,y;
}point;
float calculate area(point p1,point p2,point p3)
{
	float 0.5(p1.x*(p2.y-p3.y)+p2.x*(p3.y-p1.y)+p3.x(p1.y-p2.y));
	
}
int main()
{
	point p1,p2,p3;
	printf("enter the first vertex(x1,y1):");
	scanf("%f%f",&p1.x,&p1.y);
	printf("enter the second vertex(x2,y2):");
	scanf("%f%f",&p2.x,&p2.y);
		printf("enter the third vertex(x3,y3):");
			scanf("%f%f",&p3.x,&p3.y);
			float area=calculate(p1,p2,p3);
			printf("%2f\n",area);
			return 0;
	
}

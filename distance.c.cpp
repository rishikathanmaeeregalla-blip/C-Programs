#include<stdio.h>
int main()
{
	float a,u,d;
	int t;
	printf("enter acceleration");
	scanf("%f",&a);
	printf("enter intial velocity");
	scanf("%f",&u);
	printf("enter time");
	scanf("%d",&t);
	d=(u*t)+(a*t*t)/2;
	printf("The distance is:%2f",d);
	return 0;
}

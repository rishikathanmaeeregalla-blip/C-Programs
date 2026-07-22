/*#include<stdio.h>
#include<math.h>
int main()
{
	int x,y;
	scanf("%d %d",&x,&y);
	float hypotenuse=sqrt((x*x)+(y*y));
	printf("%.2f",hypotenuse);
	return 0;
}*/
/*#include<stdio.h>
int main()
{
	int s,h,min,sec;
	scanf("%d",&s);
	h=s/3600;
	min=(s15%3600)/60;
	sec=s%60;
	printf("%d\n",h);
	printf("%d\n",min);
	printf("%d\n",sec);
	return 0;
}*/
/*#include<stdio.h>
#define PI 3.14
int main()
{
	int r;
	float area,p;
	scanf("%d",&r);
	area=PI*r*r;
	p=2*PI*r;
	printf("%.2f\n",area);
	printf("%.2f",p);
	return 0;
}*/
#include<stdio.h>
int main()
{
	int n; 
	scanf("%d",&n);
	if(n<8)
	{
		if(n==1)
	   		printf("Monday");
	   	else if(n==2)
	   		printf("tuesday");
	   	else if(n==3)
	   		printf("wednesday");
	   	else if(n==4)
	   		printf("thusday");
	   	else if(n==5)
	   		printf("friday");
	   	else if(n==6)
	   		printf("saturday");
	   	else if(n==7)
	   		printf("sunday");
	}
	else 
		printf("invalid input");
		return 0;
}

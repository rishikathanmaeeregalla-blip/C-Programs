/*#include<stdio.h>
int main()
{ int year;
scanf("%d",&year);
printf("%02d",year%100);
return 0;
}*/
/*#include<stdio.h>
int main()
{
	int sec,hour,min;
	scanf("%d",&hour);
    sec=hour/3600;
    min=hour/60;
	printf("%d\n",sec);
	printf("%d",min);
	return 0;
}*/
/*#include<stdio.h>
int main()
{
	int a,b,h;
	float area;
	scanf("%d%d%d",&a,&b,&h);
	area=0.5*(a+b)*h;
	printf("%.4f",area);
	return;
}*/
/*#include<stdio.h>
int main()
{
	int a,b;
	scanf("%d%d",&a,&b);
	a=a+b
	b=a-b;
    a=a-b;
	printf("%d\n",a);
	printf("%d",b);
}*/
#include<stdio.h>
int main()
{
	float s;
	int area,perimeter;
	scanf("%f",&s);
	area=s*s;
	perimeter=4*s;
	printf("%d\n",area);
	printf("%d",perimeter);
	return 0;
}
/*#include<stdio.h>
int main()
{int a,b;
scanf("%d %d",&a,&b);
float avg=0.5*(a+b);
printf("avg of %d and %d:%.2f",a,b,avg);
return 0;
}*/
/*#include<stdio.h>
int main()
{
	float inches;
	int cm;
	scanf("%d",&cm);
	inches=cm*2.54;
	printf("%.2f",inches);
	return 0;
}*/
/*#include<stdio.h>
int main()
{
	int X,Y,Z;
	scanf("%d  %d",&X,&Y);
	Z=2*X-Y;
	printf("%d",Z);
	return 0;
}*/
/*#include<stdio.h>
int main()
{
	int n;
	scanf("%d",&n);
	int sum=(n*(n+1))/2;
	printf("%d",sum);
	return 0;
}*/
/*#include<stdio.h>
int main()
{    int days;
	scanf("%d",&days);
	int years=days/365;
    int remdays=days%365;
	int weeks=remdays/7;
	printf("%d\n",years);
	printf("%d",weeks);
	return 0;
}*/
/*#include<stdio.h>
int main(){
	int a,s,v;
	scanf("%d",&a);
	s=6*a*a;
	v=a*a*a;
	printf("%d\n",s);
	printf("%d",v);
	return 0;
}*/
/*#include<stdio.h>
#define PI 3.14
int main()
{
	int r;
	scanf("%d",&r);
	float a=PI*r*r;
	float p=2*PI*r;
	printf("%.2f\n",a);
	printf("%.2f",p);
	return 0;
}*/
/*#include<stdio.h>
int main()
{
	int a,b;
	scanf("%d  %d",&a,&b);
	printf("%d\n",a+b);
	printf("%d\n",a-b);
	printf("%d\n",a*b);
	printf("%d\n",a/b);
	printf("%d",a%b);
	return 0;
}*/
/*#include<stdio.h>
int main()
{
	int min;
	scanf("%d",&min);
	int hour=min/60;
	int remmin=min%60;
	printf("%dhours and %dmin",hour,remmin);
	return 0;
}*/








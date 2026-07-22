/*#include<stdio.h>
#define PI 3.14159265359
int main()
{
    int R;
	float volume;
	printf("enter radius");
	scanf("%d",&R);
	volume=(4.0/3.0)*PI*(R*R*R);
	printf("%.2f",volume);
	return 0;
}*/
/*#include<stdio.h>
int main()
{
	int x1,y1,x2,y2;
	float distance;
	scanf("%d",&x1);
	scanf("%d",&y1);
    scanf("%d",&x2);
	scanf("%d",&y2);
	distance=sqrt((x2-x1)*(x2-x1)+(y2-y1)*(y2-y1));
	printf("%.4f",distance);
	return 0;
}*/
/*#include<stdio.h>
int main()
{
	float kmph;
	float mps;
	printf("enter speed");
	scanf("%f",&kmph);
    mps=kmph*5.0/18.0;
	printf("%.2f",mps);
	return 0;
}*/
//area of triangle
#include<stdio.h>
int main(){
	float base,height;
	int area;
	scanf("%f%f",&base,&height);
	area=1.0/2.0*base*height;
	printf("%d",area);
	return 0;
}



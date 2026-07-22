/*#include<stdio.h>
int main()
{
	int a=10;
	int b=20;
	int d=30;
	printf("the sum is:%d",a+b+d);
}*/
#include<stdio.h>
int main(){
	int n;
	scanf("%d",&n);
	int sum=0;
	while(n!=0)	
	{
	sum=sum+n%10;
	n=n/10;
	}	
printf("digit sum=%d",sum);
return 0;
	
}


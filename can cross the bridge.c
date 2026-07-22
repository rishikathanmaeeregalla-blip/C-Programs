/*#include<stdio.h>
int main(){
	int x,y,z;
	scanf("%d%d%d",&x,&y,&z);
	if(2*x<=z)
		printf("%d",z-2*x);
	
}*/
//weird
/*#include<stdio.h>
int main(){
	int n;
	scanf("%d",&n);
	if(n%2!=0)
		printf("weird");
	else if(n%2==0&&2<=n<=5)
		printf("not weird");
	else if(n%2==0&&6<=n<=20)
		printf("weird");
	else if(n%2==0&&n>20)
		printf("not weird");
	return 0;
}*/
/*#include<stdio.h>
int main()
{
	int n,m;
	scanf("%d%d",&n,&m);
	printf("%d",n*5+7*m);
	return 0;
}*/
//
/*#include<stdio.h>
int main(){
	int x,y,z,s;
	scanf("%d%d%d",&x,&y,&z);
	s=5*x+10*y/z;
	if(5*x+10*y==z)
		printf("%d",s);
	else 
	return 0;
}*/
//divisible by 9
#include<stdio.h>
int main()
{
	int n,s=0,temp;
	scanf("%d",&n);
	temp=n;
	while(n!=0){
	s+=n%10;
	temp/=10;
	}
	printf("%d",s);
	return 0;
}



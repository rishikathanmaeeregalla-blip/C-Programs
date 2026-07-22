/*#include<stdio.h>
int main()
{
	int x,n,r;
	scanf("%d%d",&n,&x);
   
    printf("%d",n-x);
    return 0;
}*/
#include<stdio.h>
int main(){
	int a,b,c,max;
	scanf("%d%d%d",&a,&b,&c);
	max=a<b?(a<c?a:c):(b<c?b:c);
	printf("%d",max);
	return 0;
}
//donation
/*#include<stdio.h>
int main(){
	int d;
	scanf("%d",&d);
	if(d<=3)
		printf("bronge");
	else if(d<=6&&d>3)
		printf("silver");
	else if(d>6)
		printf("gold");
	return 0;
}*/

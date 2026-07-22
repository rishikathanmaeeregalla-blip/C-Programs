//search an element in the array
#include<stdio.h>
int main()
{
	int  i,n,search;
	scanf("%d",&n);
	int a[n];
	for(i=0;i<n;i++)
		scanf("%d",&a[i]);
	printf("enter number to search");
	scanf("%d",&search);
	for(i=0;i<n;i++){
	
		if(a[i]==search)
		{
				printf("%d is present at position %d",search,i+1);
			break;
		}
	}
	if(i==n)
		printf("element is not found");
	return 0;
}

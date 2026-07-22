/*#include<stdio.h>
int main(){
	int i,j,r,c,r1,c1;
	int a[10][10],b[10][10],cc[10][10];
	printf("enter r and c");
	scanf("%d%d",&r,&c);
	scanf("%d%d",&r,&c);
	printf("enter r1 and c1");
	if((r==r1)&&(c==c1)){
		printf("enter array elements of a");
		for(i=0;i<r;i++){
			for(j=0;j<c;j++){
				scanf("%d",a[i][j]);
			}
		}
	printf("array ele of b");
	for(i=0;i<r1;i++){
			for(j=0;j<c1;j++){
				scanf("%d",b[i][j]);
			}
		}
	for(i=0;i<r1;i++){
			for(j=0;j<c1;j++){
			cc[i][j]=cc[i][j]+a[i][j]*b[i][j];
			}
	}
	for(i=0;i<r1;i++){
			for(j=0;j<c1;j++){
			printf("%d",cc[i][j]);
			}
			printf("\n");
		}
	}else printf("matrix addition is not possible");
	return 0;
}*/
//2-D Arrays 
//Addition of two matrices 
#include <stdio.h> 
int main() 
{ 
    int arr1[50][50],brr1[50][50],crr1[50][50],i,j,n; 
    printf("Addition of two Matrices :\n"); 
    printf("------------------------------\n");   
    printf("Input the size of the square matrix: "); 
    scanf("%d", &n);  
   
    /* Stored values into the array*/ 
    printf("Input elements in the first matrix :\n"); 
    for(i=0;i<n;i++) 
    { 
        for(j=0;j<n;j++) 
        { 
            printf("element - [%d],[%d] : ",i,j); 
            scanf("%d",&arr1[i][j]); 
        } 
    }    
    printf("Input elements in the second matrix :\n"); 
    for(i=0;i<n;i++) 
    { 
        for(j=0;j<n;j++) 
        { 
            printf("element - [%d],[%d] : ",i,j); 
            scanf("%d",&brr1[i][j]); 
        } 
    }     
    printf("\nThe First matrix is :"); 
    for(i=0;i<n;i++) 
    { 
        printf("\n"); 
        for(j=0;j<n;j++) 
           printf("%d\t",arr1[i][j]); 
    } 
    printf("\nThe Second matrix is :"); 
    for(i=0;i<n;i++) 
    { 
      printf("\n"); 
      for(j=0;j<n;j++) 
        printf("%d\t",brr1[i][j]); 
    } 
    /* calculate the sum of the matrix */    
    for(i=0;i<n;i++) 
       for(j=0;j<n;j++) 
            crr1[i][j]=arr1[i][j]+brr1[i][j]; 
			 printf("\nThe Addition of two matrix is :"); 
    for(i=0;i<n;i++) 
    { 
       printf("\n"); 
       for(j=0;j<n;j++) 
            printf("%d\t",crr1[i][j]); 
    }
}

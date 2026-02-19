#include<stdio.h>
int main ()
{
	int arr[2][2][2];
	int i,j,k,sum=0;
	printf("enter array element");
	for(i=0;i<2;i++)
	{
		for(j=0;j<2;j++)
		{
			for(k=0;k<2;k++)
			{
				scanf("%d",&arr[i][j][k]);
			}
		}
	}
	printf("array element is :");

  	for(i=0;i<2;i++)
	{
		for(j=0;j<2;j++)
		{
			for(k=0;k<2;k++)
			{
			 printf("%d",arr[i][j][k]);
			}
			printf("\n");
		}
	}
	for(i=0;i<2;i++)
	{
		for(j=0;j<2;j++)
		{
			for(k=0;k<2;k++)
			{
				sum=sum+arr[i][j][k];
			}
	    }
	}
	printf("sum is %d",sum);

		return 0;
}

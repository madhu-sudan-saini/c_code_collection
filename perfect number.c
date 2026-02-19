#include<stdio.h>
int main ()
{
	int i,j,sum=0;
	int arr[3][3];
	printf("enter a number");
	for(i=0;i<=2;i++)
	{
		for(j=0;j<=2;j++)
		{
			scanf("%d",&arr[i][j]);		
		}
	}
		for(i=0;i<=2;i++)
	{
		for(j=0;j<=2;j++)
		{
			printf("%d",arr[i][j]);	
		}
	}
	for(i=0;i<=8;i++)
	{
		if(arr[i][j]%i==0)
		{
		sum=sum+i;
		}
	}
	if(sum==arr[i][j])
	{
		printf("perfect number");
	}else
	{
		printf("not perfect number");
	}
	return 0;
}

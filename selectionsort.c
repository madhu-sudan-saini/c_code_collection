#include<stdio.h>
int main()
{
	int arr[5],i,j;
	printf("enter array");
	for( i=0;i<5;i++)
	{
		scanf("%d",&arr[i]);
	}
	for(i=0;i<4;i++)
	{
		int smallindex=i;
		for(j=i+1;j<5;j++)
		{
			if(arr[j]<arr[smallindex])
			{
				smallindex=j;
			}	
		}
		int temp=arr[i];
		arr[i]=arr[smallindex];
		arr[smallindex]==temp;
	}
	printf("sorted array");
	for(i=0;i<5;i++)
	{
		printf("%d ",arr[i]);
	}
}

#include<stdio.h>
int main ()
{
	int i,j,n;
	printf("enter number:");
	scanf("%d",&n);
	int arr[n];
	for(i=0;i<n;i++)
	{
		scanf("%d",&arr[i]);
	}
	for(i=0;i<n;i++)
	{
		int smallestInt=i;
		for(j=i+1;j<n;j++)
		{
			if(arr[smallestInt]>arr[j])
			{
				smallestInt=j;
			}
		}
				int temp=arr[i];
				arr[i]=arr[smallestInt];
				arr[smallestInt]=temp;
	}
	printf("sotrted array is :\n");
	for(i=0;i<n;i++)
	{
		printf("%d ",arr[i]);
	}

	return 0;
}

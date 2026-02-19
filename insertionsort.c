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
		int curr=arr[i];
		int prev=i-1;
		while(prev>=0 && arr[prev]>curr)
		{
			arr[prev+1]=arr[prev];
			prev--;
		}
		arr[prev+1]=curr;
	}
	printf("sotrted array is :\n");
	for(i=0;i<n;i++)
	{
		printf("%d ",arr[i]);
	}

	return 0;
}

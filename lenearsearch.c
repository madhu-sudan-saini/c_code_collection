#include<stdio.h>
int main ()
{
	int arr[50],i,j,n;
	printf("enter the size of array :");
	scanf("%d",&arr[i]);
	printf("enter array element:");
	for(i=0;i<n;i++)
	{
		scanf("%d",arr[i]);
	}
	printf("enter the element present or not");
	scanf("%d",&n);
	for(j=0;j<n;j++)
	{
		if(arr[j]==n)
		{
			printf("element present in array position of :%d",j+1);
		}
		else
		{
			printf(" ");
		}
	}
	if(arr[j]<=n)
	{
		peintf("element not present in array");
	}
	return 0;
}

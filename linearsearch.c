#include<stdio.h>
int main ()
{
	int i,n,element,loc=-1;
	printf("enter size of array:\n");
	scanf("%d",&n);
	int arr[n];
	printf("enter array element:");
	for(i=0;i<n;i++)
	{
		scanf("%d",&arr[i]);
	}
	for(i=0;i<n;i++)
	{
	printf("%d ",arr[i]);
    }
    printf("\n");
	printf("enter element to search:\n");
	scanf("%d",&element);
	for(i=0;i<n;i++)
	{
	   if(arr[i]==element)
	   {
		  loc=i+1;
		  break;
	   }
    }
	if(loc==-1)
	{
		printf("element not found\n");
	}
	else
	{
		printf("element found at position :%d",loc);
	}
	return 0;
}

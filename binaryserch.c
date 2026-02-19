#include<stdio.h>
int main ()
{
	int i,n,element,loc=-1,low,mid,high;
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
    low=0;
    high=n-1;
    while(low<=high)
    {
    	mid=(low+high)/2;
    	if(arr[mid]==element)
    	{
    		printf("element found at position :%d",mid);
		}
		if(arr[mid]<element)
		{
			low=mid+1;
		}
		else
		{
			high=mid-1;
		}
	}
	printf("element found at position:%d",element);
    return 0;
}

#include<stdio.h>
int main ()
{
	int arr[20];
	int i,j,n;
	printf("enter a number");
	scanf("%d",&n);

	printf("enter array element:\n");
	for(i=0;i<=n;i++)
	{
		scanf("%d",&arr[i]);
	}
	for(i=0;i<=n;i++)
    {
    	for(j=i+1;j<=n;j++)
    	{
    		if(arr[i]<arr[j])
    		{
    			int k=arr[i];
    			arr[i]=arr[j];
    			arr[j]=k;
			}
		}
	}
		for(i=0;i<=n;i++)
		{
		printf("%d ",arr[i]);
	}
}

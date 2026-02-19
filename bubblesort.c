#include<stdio.h>
void bubblesort(int arr[],int n)
{
	int i,j;
	for(i=0;i<n;i++)
	{
		for(j=i+1;j<n-1;j++)
		{
			if(arr[i]>arr[j])
			{
				int temp=arr[i];
				arr[i]=arr[j];
				arr[j]=temp;
			}
			
		}
	}
}
int main()
{
	arr[]={10,30,50,20,40};
	n=5;
	int bubblesort(arr[],n);
	for(i=0;i<n;i++)
	{
		printf("%d ",arr[i]);
	}
	
	
}

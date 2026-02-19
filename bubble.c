#include<stdio.h>
void bubblesort(int arr[],int n)
{
	int i,j;
	for( i=0;i<5;i++)
	{
		for(j=i+1;j<n-i;i++)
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
void printarr(int arr,int n)
{
	int i;
	for(i=0;i<n;i++)
	{
		printf("%d ",arr[i]);
	}
}
int main()
{
	int n=5;
	int arr[]={10,30,40,60,78};
	bubblesort(arr,n);
	printarr(arr,n);
	return 0;

}

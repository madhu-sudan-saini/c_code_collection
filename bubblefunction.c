#include<stdio.h>
void bubblesort(int arr[],int size)
{
	int i,j,temp;
	for(i=0;i<size;i++)
	{
		for(j=i+1;j<=size;j++)
		{
			if(arr[i]>arr[j])
			{
				temp=arr[i];
				arr[i]=arr[j];
				arr[j]=temp;
		    }
		}
	}
}
void printarr( int arr[], int size)
{
	int i;
	 for(i=0;i<=size;i++)
	 {
	 	printf("%d ",arr[i]);
     }
}
int main()
{
	int arr[]={2,4,8,5,9,3};
	int size=sizeof(arr)/sizeof(int);
	bubblesort(arr,size);
	printarr(arr,size);
	return 0;

}

#include<stdio.h>
int linearsearch(int arr[],int size,int element)
{
	int i;
	for(i=0;i<size;i++)
	{
		if(arr[i]==element)
		{
			return i;
		}
	}
	return -1;
}
int main()
{
	int arr[]={2,5,90,46,57,78,35,38,34,200};
	int size=sizeof(arr)/sizeof(int);
	int element;
	printf("enter element to found");
	scanf("%d",&element);
	int searchindex=linearsearch(arr,size,element);
	printf("element %d found at position of %d",element,searchindex);
	return 0;
}

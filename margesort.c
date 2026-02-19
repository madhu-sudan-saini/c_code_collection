#include<iostream>
using namespace std;
void bubblesort(int arr[],int n)
{
	int i,j;
	for(i=0;i<n-1;i++)
	{
		for(j=0;j<n-i-1;j++)
		{
			if(arr[j]>arr[j+1])
			{
				swap(arr[j],arr[j+1]);
			}
		}
	}
}
void printarray(int arr,int n)
{
	int i;
	for(i=0;i<n;i++)
	{
		cout<<arr[i]<<"";
	}
}
int main()
{
	int arr[]={20,38,49,10,6};
	int n=5;
	bubblesort(arr[],n);
	printarray(arr[],n);
	return 0;
}

#include<stdio.h>
int main ()
{
	int i,value,arr[11],loc;
	printf("enter numbers:");
	for(i=0;i<=9;i++)
	{
		scanf("%d",&arr[i]);
	}
	printf("befor insert:\n");
	for(i=0;i<=9;i++)
	{
		printf("%d",arr[i]);
	}
	printf("enter value you went to insert:\n");
	scanf("%d",&value);
	printf("enter location to insert:\n");
	scanf("%d",&loc);
	loc--;
	for(i=9;i>=loc;i--)
	{
		arr[i+1]=arr[i];
	}
	arr[loc]=value;
	printf("after sorting:\n");
	for(i=0;i<=10;i++)
	{
		printf("%d\n",arr[i]);
	}
	return 0;
}

#include<stdio.h>
int main ()
{
	int i,arr[10],loc,position;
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
	printf("enter location to delete element:");
	scanf("%d",&position);
	for(i=0;i<=9;i++)
	{
		if(arr[i]==position)
		{
			loc=i;
			break;
	    }
    }
    if(loc==-1)
    {
    	printf("no data found");
	}
	else
	{
		for(i=loc;i<=8;i++)
		{
			arr[i]=arr[i+1];
		}
		printf("after sorting");
	     for(i=0;i<9;i++)
	     {
	     	printf("%d",arr[i]);
		 }
	}
	return 0;
	
}

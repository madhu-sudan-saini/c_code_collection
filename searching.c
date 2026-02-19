#include<stdio.h>
int main ()
{
	int i,value,arr[10],loc=-1;
	 printf("enter a number:");
	for(i=0;i<=9;i++)
	{
		scanf("%d",&arr[i]);
	}
	for(i=0;i<=9;i++)
	{
	  printf("%d\n",arr[i]);
	}
	printf("enter a value to search:\n");
	 scanf("%d",&value);
	 for(i=0;i<=9;i++)
	  {
	  	if(arr[i]==value)
	  	{
	  		loc=i+1;
	  		break;
		}
      }
		if(loc==-1)
		{
			printf("element is not found in array");
		}
		else
		{
			printf("element found at position of %d:",loc);
		}
	return 0;	
	  }
	
	


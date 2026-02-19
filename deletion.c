#include<stdio.h>
int main ()
{
	int arr[10];
	int i,loc=-1,value;
	printf("\nenter array element:");
	for(i=0;i<=9;i++)
	{
		scanf("%d",&arr[i]);
	}
	printf("enetr the element to delete\n");
	scanf("%d",&value);
	printf("check the element present or note\n");
	for(i=0;i<=9;i++)
	{
	if(arr[i]==value)
	{
		loc=i;
		break;
  }
} 
   if(loc==-1)
   {
   	printf("not present element\n");
   }else 
   {
   	for(i=loc;i<=8;i++)
   	{
   		arr[i]=arr[i+1];
	   }
	   printf("array after deletion\n");
	   for(i=0;i<=8;i++)
	   {
	   	printf("%d\n",arr[i]);
	   }
   }
   return 0;
}

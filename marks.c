#include<stdio.h>
int main ()
{
	int arr[10][5];
	int i,j;
	for(i=0;i<10;i++)
	{
	printf("enter marks for student :%d\n",i+1);
	for(j=0;j<5;j++)
	  {
		printf("course %d:",j+1);
		scanf("%d",&arr[i][j]);
	  }	
	}
	printf("marks obtain by student :\n");
	for(i=0;i<10;i++)
	{
		printf("student %d :",i+1);
		for(j=0;j<5;j++)
		{
			printf("%d ",arr[i][j]);
		}
		printf("\n");
	}
	return 0;
}

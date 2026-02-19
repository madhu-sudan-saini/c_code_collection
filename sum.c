#include<stdio.h>
int main()
{
	int i;
	long sum=0;
	for(i=1;i<=1000000;i++)
	{
		sum=sum+i;
	}
	printf("sum is :%ld",sum);
	return 0;
}

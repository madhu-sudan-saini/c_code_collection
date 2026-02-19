#include<stdio.h>
int main()
{
	int i=0,n,sum=0,digit,num;
	printf("enter a number");
	scanf("%d",&n);
	while(i<=n)
	{
	digit=n%10;
	sum=sum+digit;
	 num=num/10;	
	}
	printf("sum is %d",sum);
	return 0;
}

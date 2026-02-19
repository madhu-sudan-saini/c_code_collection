#include<stdio.h>
int main ()
{
	int a,b,c,i,limit;
	a=0;
	b=1;
	printf("%d ",a);
	printf("%d ",b);
	do
	{
		c=a+b;
		printf("%d ",c);
		a=b;
		b=c;
	}
	 while(c<=20);
	 return 0;
}

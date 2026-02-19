#include<stdio.h>
void add(int a,int b ,int c)
{
	c=a+b;
	printf("sun is %d",c);
}
int main ()
{
	int a,b,c;
	printf("enter two number");
	scanf("%d%d",&a,&b);
	add(a,b,c);
	return 0;
}

#include<stdio.h>
void swap(int a,int b,int c)
{
	c=a;
	a=b;
	b=c;
printf("after swap a is %d\n",a);
printf("after swap b is %d",b);
}
int main ()
{
	int a,b,c;
	printf("enter two number");
	scanf("%d%d",&a,&b);
	swap(a,b,c);
	return 0;
}

#include<stdio.h>
void referance(int a)
{
	printf("%d",a);
}
int main()
{
	 int a;
	printf("enter a number");
	scanf("%d",&a);
	reference(a);
	return 0;
}

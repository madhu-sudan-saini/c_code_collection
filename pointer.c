#include<stdio.h>
int main ()
{
	int a=45;
	int *ptr=&a;
	int **k=&ptr;
	int ***m=&k;
	printf("%d\n",a);
	printf("%d\n",&a);
	printf("%d\n",*ptr);
	printf("%d\n",**k);
	printf("%d\n",***m);
	return 0;
	
	
}

#include<stdio.h>
void myfunction(int number[5])
{
	for(int i=0;i<5;i++)
	{
		printf("%d\n",number[i]);
	}
}
int main ()
{
	 number[5]={10,20,30,40,50};
	 
     myfunction(number);
	return 0;
}

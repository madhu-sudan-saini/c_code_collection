#include<stdio.h>
void name(char ch[],int age)
{
	printf("name is %s and age is %d",ch,age);
}
int main ()
{
	char ch[20];
	int age;
	printf("enter your name");
	scanf("%s",&ch);
	printf("enter your age");
	scanf("%d",&age);
	name(ch,age);
	return 0;
}

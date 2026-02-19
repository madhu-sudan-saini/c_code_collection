#include<stdio.h>
#include<string.h>
struct employee
{
	int id;
	char name[50];
	float salary;
};
int main ()
{
	struct employee e[10];
	int i;
	printf("enetr employee detial:\n");
	for( i=0;i<3;i++)
{
	printf("employee detail:%d\n",i+1);
	printf("enter your id\n");
	scanf("%d",&e[i]. id);
	printf("enter your name \n");
	scanf("%s",&e[i].name);
	printf("enter your salary\n");
	scanf("%f",&e[i].salary);
}
  for(i=0;i<3;i++)
  {
  	printf("employee detial:%d\n",i+1);
  	printf("%d\n",e[i].id);
  	printf("%s\n",e[i].name);
  	printf("%f\n",e[i].salary);
  }
return 0;
	
}

#include<stdio.h>
#include<string.h>
struct employee
{
	int id;
	char name;
	float salary;
};
int main()
{
	struct employee e1;
	e1.id=123;
	e1.name="madhu";
	e1.salary=20.00;
	printf("%d",e1.id);
	printf("%s",e1.name);
	printf("%f",e1.salary);
	return 0;
}


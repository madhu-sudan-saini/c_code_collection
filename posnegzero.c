#include<stdio.h>
int main (){
int a,b,c;
printf("enter a number ");
scanf("%d%d%d",&a,&b,&c);
if(a>b)
{
 if(a>c){
 	printf("a is biggest");
 }else
 printf("c is biggest");
}
  if(b>a)
  {
  	if(b>c)
  	{
  		printf("b is biggest");
	  }else
	  printf("c is biggest");
  }

	return 0;
}

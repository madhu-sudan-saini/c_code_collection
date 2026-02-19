#include<stdio.h>
#include<string.h>
int main (){
	int n,i;
	printf("enter a number");
	scanf("%d",&n);
	char ch[n];
	for(i=0;i<n;i++)
	{
		scanf("%s",&ch[i]);
	}
	{
		printf("charcters is %s",ch);
	}	
return 0;
}

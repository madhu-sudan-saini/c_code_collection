#include<stdio.h>
#include<stdlib.h>

# define max 20
int top=-1;
int stack[max];
int main()
{
	int choice,value;
	while(1)
	{
	printf("stack operation\n");
	printf("1. push\n");
	printf("2. pop\n");
	printf("3. peek\n");
	printf("4. show all\n");
	printf("5. exit \n");
	printf("enter your choice :");
	scanf("%d",&choice);
	
	if(choice==1)
	{
		if(top==max-1)
		{
			printf("stack is overflow\n");
		}
		else
		{
			printf("enter a value to push :");
			scanf("%d",&value);
			top++;
			stack[top]=value;
		}
	}
	else if(choice==2)
	{
		if(choice==-1)
		{
			printf("underflow\n");
		}
		else
		{
			stack[top];
			printf("%d element is poped \n",stack[top]);
			top--;
		}
	}
	else if(choice==3)
	{
			if(top==-1)
			{
				printf("stack is empty\n");
			}
			else
			{
				printf("top element is : %d \n",stack[top]);
			}
	}
	else if(choice==4)
	{
		if(top==-1)
		{
			printf("stack is empty\n");
		}
		else
		{
			printf("stack element is :\n");
			int i;
			for(i=top;i>=0;i--)
			printf("%d\n",stack[i]);
		}
	}
	else if(choice==5)
	{
		printf("Exiting program\n");
		break;
	}
	else
	{
		printf("Inavalid choice , please try again\n");
	}
	}
	return 0;
		
}


 

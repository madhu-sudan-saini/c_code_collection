#include<stdio.h>
#include<stdlib.h>
# define size 20
int top=-1;
int array[size];
void push();
void pop();
void show();
int main ()
{
	int choice;
	while(1)
	{
		printf("perform operatiom on stack:\n");
		printf("1.push the element \n2.pop the element \n3.show \n 4.end\n");
		printf("enter a number");
		scanf("%d",&choice);
		switch(choice)
		{
			case 1:
				push();
				break;
			case 2:
			    pop();
				break;
			case 3:
			    show();
				break;
			case 4:
			     exit(0);
				 break;
			default:
			     printf("\ninvalid number");
			}
		}
	}
	void push()
	{
		int x;
		if(top==size-1)
		{
			printf("\noverflow");
		}
		else
		{
			printf("enter the element to added in thr stack:");
			scanf("%d",&x);
			top=top+1;
			array[top]=x;
		}
	}
	void pop()
	{
		if(top==-1)
		{
			printf("\nunderflow");
		}
		else
		{
			printf("\npopped element:%d",array[top]);
			top=top-1;
		}
	}
	void show()
	{
		if(top==-1)
		{
			printf("\nunderflow");
		}
		else
		{
			printf("\nelement present in the stack:\n");
			int i;
			for(i=top;i>=0;--i)
				printf("%d\n",array[i]);
		}
   }
	


#include<stdio.h>
#include<stdlib.h>

# define max 10
int top=-1;
int queue[max];
int front = -1, rear = -1;

int main()
{
	while(1)
	{
	printf("queue operation \n");
	printf("1. push (enqueue)\n");
	printf("2. pop  (dequeue)\n");
	printf("3. peek \n");
	printf("4. display \n");
	printf("5. exit\n");
	int choice,value;
	printf("enter your choice :");
	scanf("%d",&choice);
	
	if(choice==1)
	{
		if(rear==max-1)
		{
			printf("queue is overflow\n");
		}
		else
		{
			printf("enter value to insert :");
			scanf("%d",&value);
			if(front==-1)
			front = 0;
			rear++;
			queue[rear] = value;
		}
	}
	else if(choice==2)
	{
		if(front== -1 || front>rear)
		{   
			printf("queue is underflow\n");
			front=rear= -1;
		}
		else
		{
			printf("%d is poped :\n",queue[front]);
			front++;
		}
	}
	else if(choice==3)
	{
		if(front== -1 || front>rear)
		{
			printf("queue is empty \n");
		}
		else
		{
			printf("peek element is : %d \n",queue[front]);
		}
	}
	else if(choice==4)
	{
		if(front== -1 || front>rear)
		{
			printf("queue is empty:\n");
		}
		else
		{
			printf("queue element is :\n");
			int i;
			for(i=front;i<=rear;i++)
			{
				printf("%d\n",queue[i]);
			}
		}
	}
	else if(choice==5)
	{
		printf("exit program\n");
		break;
	}
	else
	{
		printf("Invalid choice, please try again.\n");
	}
	}
	return 0;
}

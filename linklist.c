#include <stdio.h>
#include <stdlib.h>
struct node
{
    int data;
    struct node *next;
};
void linkedlistTraversal(struct node *ptr)
{
    while (ptr != NULL)
    {
        printf("element is : %d \n", ptr->data);
        ptr = ptr->next;
    }
}
//insert at first
struct node* InsertAtfirst(struct node*head,int data)
{
    struct node * ptr=(struct node *)malloc(sizeof(struct node));
    ptr->next=head;
    ptr->data=data;
    return ptr;
}
//insert at index or bitween
struct node* InsertAtIndex(struct node*head,int data,int index)
{
    struct node*ptr=(struct node *)malloc(sizeof(struct node));
    struct node * p = head;
    int i=0;
    while(i!=index-1)
    {
        p = p->next;
        i++;
    }
    ptr->data = data;
    ptr->next = p->next;
    p->next = ptr;
    return head;
}
//insert at end
struct node* InsertAtEnd(struct node* head,int data)
{
    struct node*ptr=(struct node*)malloc(sizeof(struct node));
    ptr->data=data;
    struct node* p = head;

    while(p->next!=NULL)
    {
        p=p->next;
    }
    p->next = ptr;
    ptr->next = NULL;
    return head;
}
//insert at node
struct node * InsertAtNode(struct node * head,struct node * preNode,int data)
{
    struct node *ptr=(struct node *)malloc(sizeof(struct node));
    ptr->data=data;
    ptr->next = preNode->next;
    preNode->next = ptr;
    return head;
}

//delete at first node
struct node * DeleteAtFirst(struct node * head)
{
    struct node* ptr = head;
    head = head->next;
    free(ptr);
    return head;
}
//delete at index
struct node * DeleteAtIndex(struct node * head, int Index)
{
    struct node * p = head;
    struct node * q = p->next;
    int i=0;
    while(i!=Index-1)
    {
        p = p->next;
        q = q->next;
        i++;
    }
    p->next = q->next;
    free(q);
    return head;
}
//delete last element
struct node * DeleteAtEnd(struct node * head)
{
    struct node * p = head;
    struct node * q = p->next;
    while(q->next!=NULL)
    {
        p = p->next;
        q = q->next; 
    }
    p->next = NULL;
    free(q);
    return head;
}
//delete element given by the value
struct node * DeleteAtValue(struct node * head,int Value)
{
    struct node * p = head;
    struct node * q = p->next;
    while(q->data!=Value  && q->next !=NULL)
    {
        p = p->next;
        q = q->next; 
    }
    p->next = q->next;
    free(q);
    return head;
}

//search
struct node*searchElement(struct node*ptr,int value)
{
	int flag=0;
	while(ptr !=NULL)
	{
		if(ptr->data==value)
		{
			flag=1;
			break;	
		}
		ptr=ptr->next;
	}
	if(flag==0)
	{
		printf("element not present");
	}
	else
	{
		printf("element present");
	}
}
int main()
{
    struct node *head;
    struct node *second;
    struct node *third;
    struct node *forth;
    head = (struct node *)malloc(sizeof(struct node));
    second = (struct node *)malloc(sizeof(struct node));
    third = (struct node *)malloc(sizeof(struct node));
    forth = (struct node *)malloc(sizeof(struct node));

    // link first and second node
    head->data = 10;
    head->next = second;

    second->data = 20;
    second->next = third;

    third->data = 30;
    third->next = forth;

    forth->data = 40;
    forth->next = NULL;

   linkedlistTraversal(head);
//    printf("after insert element:\n");
    //call insert at first
//    head=InsertAtfirst(head,5);
//    linkedlistTraversal(head);
    
    //call insert at Index or Bitween 
    // head=InsertAtIndex(head,15,1);
    // linkedlistTraversal(head);

    //call insert at end
    // head=InsertAtEnd(head,50);
    // linkedlistTraversal(head);

    //call insert at node
    // head=InsertAtNode(head,second,25);
    // linkedlistTraversal(head);
    
        //delete first node
    // head=DeleteAtFirst(head);
    // linkedlistTraversal(head);

    //call Index node
    // head=DeleteAtIndex(head,2);
    // linkedlistTraversal(head);

    //call end element
    // head = DeleteAtEnd(head);
    // linkedlistTraversal(head);

    //call by given value
//     head = DeleteAtValue(head,30);
//     linkedlistTraversal(head);
	//search
	
	searchElement(head,30);
}

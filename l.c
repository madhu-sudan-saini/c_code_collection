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
    //call insert at first
    // head=InsertAtfirst(head,5);
    // linkedlistTraversal(head);
    
    //call insert at Index or Bitween 
    head=InsertAtIndex(head,25,1);
    linkedlistTraversal(head);
}

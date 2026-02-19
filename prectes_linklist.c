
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
struct node * InsertAtbigning(struct node * head ,int data)
{
    struct node * ptr = (struct node *)malloc(sizeof(struct node));
    ptr->data = data;
    ptr->next = head;
    return ptr;
}
struct node * InsertAtIndex(struct node * head ,int data,int Index)
{
    struct node * ptr =(struct node *)malloc(sizeof(struct node));
    ptr->data = data;
    struct node * p= head;
    int i=0;
    while(i != Index-1)
    {
        p = p->next;
        i++;
    }
    ptr->next = p->next;
    p->next = ptr;
    return head;
}
struct node * InsertAtlast(struct node * head ,int data)
{
    struct node * ptr =(struct node *)malloc(sizeof(struct node));
    ptr->data = data;
    struct node * p= head;
    while( p->next != NULL)
    {
        p = p->next;
    }
    p->next= ptr;
    ptr->next = NULL;
    return head;
}   
struct node * InsertAtnode(struct node * head ,struct node * prenode,int data)
{
    struct node * ptr =(struct node *)malloc(sizeof(struct node));
    ptr->data = data;
    ptr->next = prenode->next;
    prenode->next = ptr;
    return head;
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
    printf("after insert element :\n");
    // head=InsertAtbigning(head,5);
    // linkedlistTraversal(head);
    // head=InsertAtIndex(head,25,2);
    // linkedlistTraversal(head);
    // head=InsertAtlast(head,50);
    // linkedlistTraversal(head);
    head=InsertAtnode(head,third,35);
    linkedlistTraversal(head);
}
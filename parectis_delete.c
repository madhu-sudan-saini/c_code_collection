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
//call delete first
struct node * DeleteAtfirst(struct node * head)
{
    struct node * ptr = head;
    head = head->next;
    free(ptr);
    return head;
}
//call delete Index
struct node * DeleteAtIndex(struct node * head,int Index)
{
    struct node *p = head;
    struct node *q = p->next;
    int i=0;
    while(i !=Index-1)
    {
        p = p->next;
        q = q->next;
        i++;
    }
    p->next = q->next;;
    free(q);
    return head;
}
//call delete at last
struct node * DeleteAtlast(struct node * head)
{
    struct node * p =head;
    struct node * q = p->next;
    while(q->next != NULL)
    {
        p = p->next;
        q = q->next;
    }
    p->next = NULL;
    free(q);
    return head;
}
//call delete at node
struct node * DeleteAtnode(struct node * head , int Value)
{
    struct node * p = head;
    struct node * q = p->next;
    while(q->next != Value && q->next != NULL)
    {
        p = p->next;
        q = q->next;
    }
    p->next = q->next;
    free(q);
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
    printf("element after delete is : \n ");
    // head = DeleteAtfirst(head);
    // linkedlistTraversal(head);
    // head = DeleteAtIndex(head,3);
    // linkedlistTraversal(head);
    // head = DeleteAtlast(head);
    // linkedlistTraversal(head);
    head = DeleteAtnode(head,third);
    linkedlistTraversal(head);

}
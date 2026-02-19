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

    // link node
    head->data = 10;
    head->next = second;

    second->data = 20;
    second->next = third;

    third->data = 30;
    third->next = forth;

    forth->data = 40;
    forth->next = NULL;

    linkedlistTraversal(head);
    printf("after delete element:\n");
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
     head = DeleteAtValue(head,30);
     linkedlistTraversal(head);

}
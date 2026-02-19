#include <stdio.h>
#include <stdlib.h>
struct node
{
    int data;
    struct node *next;
};
void linkedlistTraversal(struct node * head)
{
    struct node * ptr = head;
    do{
        printf("element is %d\n:",ptr->data);
        ptr = ptr->next;
    }while(ptr != head);
}
// for insert
struct node * InsertAtfirst(struct node * head,int data)
{
    struct node * ptr = (struct node *)malloc(sizeof(struct node ));
    ptr->data = data;
    struct node * p = head->next;
    while(p->next != head)
    {
        p=p->next;
    }
    p->next = ptr;
    ptr->next = head;
    ptr = head;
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
    forth->next = head;
    linkedlistTraversal(head);
    printf("element print after insert:\n");
    head=InsertAtfirst(head,50);
    linkedlistTraversal(head);

}
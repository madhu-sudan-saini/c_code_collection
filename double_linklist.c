#include<stdio.h>
#include<stdlib.h>
struct node
{
    int data;
    struct node * prev;
    struct node * next;
};

void linklistTraversal(struct node * ptr)
{
    while(ptr != NULL)
    {
        printf("element is %d:\n",ptr->data);
        ptr = ptr->next;
        //ptr = ptr->prev; print revers
    }
}
int main ()
{
struct node * head;
struct node * second;
struct node * third;
struct node * fourth;

head = (struct node *)malloc(sizeof(struct node));
second = (struct node *)malloc(sizeof(struct node));
third = (struct node *)malloc(sizeof(struct node));
fourth = (struct node *)malloc(sizeof(struct node));

head->data = 10;
head->next = second;
head->prev = NULL;

second->data = 20;
second->next = third;
second->prev = head;

third->data = 30;
third->next = fourth;
third->prev = second;

fourth->data = 40;
fourth->next = NULL;
fourth->prev = third;

linklistTraversal(head);
//linklistTraversal(fourth);  revers call
}

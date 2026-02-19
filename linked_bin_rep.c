#include<stdio.h>
struct node
{
    int data;
    struct node * left;
    struct node *rigth;
};
struct node * creatnode(int data)
{
    struct node * n;
    n=(struct node * )malloc(sizeof(struct node));
    n->data=data;
    n->left =NULL;
    n->rigth=NULL;
    return n;
}
void binaryrepargention()
{

}
int main ()
{
    struct node *p= creatnode(2);
    struct node *p1= creatnode(1);
    struct node *p2= creatnode(4);

    p->left=p1;
    p->rigth=p2;

    return 0;
    
}
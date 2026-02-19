#include<stdio.h>
#include<stdlib.h>

int main ()
{
int n;
printf("enter the size of array:");
scanf("%d",&n);
printf("enter the element of an array:\n");
int* ptr;
ptr = (int*)calloc(n ,sizeof(int));
for(int i=0;i<n;i++)
{
    scanf("%d",&ptr[i]);
}
for(int i=0;i<n;i++)
{
printf("element is :%d\n",ptr[i]);
}

//code of realloc
printf("enter the size of new array:");
scanf("%d",&n);
printf("enter the element of an array:\n");
ptr = (int*)realloc(ptr ,n*sizeof(int));
for(int i=0;i<n;i++)
{
    scanf("%d",&ptr[i]);
}
for(int i=0;i<n;i++)
{
printf("new element is :%d\n",ptr[i]);
}
return 0;
}


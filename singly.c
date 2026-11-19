#include<stdio.h>
#include<stdlib.h>
struct node
{
int data;
struct node * next;
};
void main()
{
struct node *a,*b,*c,*temp;
a=(struct node *)malloc(sizeof(struct node));
a->data=10;
a->next=NULL;
b=(struct node *)malloc(sizeof(struct node));
b->data=200;
b->next=NULL;
c=(struct node *)malloc(sizeof(struct node));
c->data=350;
c->next=NULL;
a->next=b;
b->next=c;
temp=a;
while(temp!=NULL)
{
printf("%d ",temp->data);
temp=temp->next; 
}
}

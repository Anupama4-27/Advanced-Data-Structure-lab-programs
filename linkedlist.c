#include<stdio.h>
#include<stdlib.h>
struct node
{
int data;
struct node *next;
};
struct node*head=NULL;
void main()
{
int ch;
do{
printf("select 1.insert 2.display 3.delete from front 4.exit");
scanf("%d",&ch);
switch(ch)
{
case 1:
   insert node();
   break;
case 2:
  display();
  break;
case 3:
  delete from front();
  break;
case 4:
  break;
}
printf("dop you want to continue y/n");
scanf("%c",&opt);
{
while(opt=='Y'opt\\opt=='y');
void insert node()
 {
 int n;
 struct node*newnode,*temp;
 printf("enter the data to be inserted");



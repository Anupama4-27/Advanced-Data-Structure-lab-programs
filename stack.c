#include<stdio.h>
#define MAX 5
 int stack[MAX];
 int top=-1;
 void push(int value)
 {
 if(top==MAX-1)
 {
 printf("stack overflow!(stack is full)\n");
 }
 else{
 top++;
 stack[top]=value;
 printf("pushed:%d\n",value);
 }
 }
 void pop()
 {
 if(top==-1)
 {
 printf("stack underflow!(stack is empty)\n");
 }else{
 printf("popped:%d\n",stack[top]);
 top--;
 }
 }
 void display()
 {
 if(top==-1)
 {
 printf("stack is empty\n");
 }else{
 printf("current state:");
 for(int i=top;i>=0;i--)
 printf("%d ",stack[i]);
 }
 printf("\n");
 }
 
 int main()
 {
 push(10);
 push(20);
 push(30);
 display();
 pop();
 pop();
 display();
 return 0;
 } 

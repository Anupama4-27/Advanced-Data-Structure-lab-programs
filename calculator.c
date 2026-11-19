# include<stdio.h>
void main()
{
char op;
int a,b,r;
printf("enter two numbers");
scanf("%d%d",&a,&b);
printf("enter the operation to perform");
scanf(" %c",&op);
switch(op)
{
case'+':r=a+b;
  printf("answer is=%d",r);
  break;
case'-':r=a-b;
  printf("answer is=%d",r);
  break;
case'*':r=a*b;
  printf("answer is=%d",r);
  break;
case'/':r=a/b;
   printf("answer is=%d",r);
   break;
default:
printf("enter correct operator");
  }
  }
  



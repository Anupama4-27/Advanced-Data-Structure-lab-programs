#include<stdio.h>
void main()
{
int n,flag=1,i;
printf("enter number");
scanf("%d",&n);
for(i=2;i<n;i++)
{
if(n%i==0)
{
flag=0;
break;
}
}
if(flag==0)
{
printf("number is not prime");
}
else{
printf("number is prime");
}
}

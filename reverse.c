# include<stdio.h>
void main()
{
int n,rev=0,rem,a;
printf("enter a number");
scanf("%d",&n);
while(n>0)
  {
  rem=n%10;
  rev=rev*10+rem;
  n=n/10;
  a=rev+10;
  }
  printf("reversed number is %d",rev);
  printf("adding 10 is %d",a);
  }
  
  


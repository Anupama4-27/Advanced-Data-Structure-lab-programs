#include<stdio.h>
void linear_search(int b[],int n)
{
int i,ser,flag=0;
printf("enter elements to be searched");
scanf("%d",&ser);
for(i=0;i<n;i++){
 if(b[i]==ser){
   flag=1;
   break;
 }
 }
 if(flag==1)
 {
  printf("%d element is found \n",ser);
  }
 else{
  printf("element is not found \n");
  }
  }
int main()
{
int n,i;
 printf("enter the number of elements:");
scanf("%d",&n);
int b[n];
printf("enter %d elements:\n",n);
 for(i=0;i<n;i++)
 {
 scanf("%d",&b[i]);
 }
 linear_search(b,n);
 return 0;
 }
 
  


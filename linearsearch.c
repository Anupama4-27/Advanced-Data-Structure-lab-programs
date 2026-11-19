#include<stdio.h>
int main()
{
int a[10],n,i,key;
printf("enter the number of elements");
scanf("%d",&n);
printf("enter elements:\n");
for(i=0;i<n;i++)
scanf("%d",&a[i]);
printf("enter the element to search:");
scanf("%d",&key);
for(i=0;i<n;i++)
{
if(a[i]==key)
{
printf("element is found at position %d",i+1);
return 0;
}
}
printf("element is not found");
return 0;
}

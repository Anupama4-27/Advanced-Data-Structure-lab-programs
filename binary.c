#include<stdio.h>
int binary_search(int arr[],int size,int search)
{
int low=0,high=size-1;
while(low<=high){
  int mid=(low+high)/2;
if(arr[mid]==search)
  return mid;
else if(arr[mid]<search)
  low=mid+1;
else
  high=mid-1;
  }
return-1;
}
int main()
{
int n,i,search_elem;
printf("enter the number of elements");
scanf("%d",&n);
int arr[n];
printf("enter %d sorted elements:\n",n);
for(i=0;i<n;i++){
scanf("%d",&arr[i]);
}
printf("enter the element to search:");
scanf("%d",&search_elem);
int result=binary_search(arr,n,search_elem);
if(result!=-1){
printf("element found at index %d \n",result);
}
else{
printf("element is not found \n");
return 0;
}
}

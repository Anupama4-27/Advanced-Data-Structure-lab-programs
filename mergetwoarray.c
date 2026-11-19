#include<stdio.h>
void mergesortedarrays(int arr[],int size1,int arr2[],int size2,int merged[])
{
int i=0;
int j=0;
int k=0;
while(i<size1&&j<size2)
{
if(arr[i]<=arr2[j])
{
merged[k]=arr1[i];
i++;


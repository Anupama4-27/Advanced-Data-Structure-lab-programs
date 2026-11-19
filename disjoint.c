#include<stdio.h>
#define MAX 100
int parent[MAX];
int rank[MAX];
void makeSet(int n){
   for(int i=0;i<n;i++){
   parent[i]=i;
   rank[i]=0;
   }
 }
 int find(int i){
    if(parent[i]==i)
      return i;
    return parent[i]=find(parent[i]);
  }
 void unionSets(int i,int j){
 int root_i=find(i);
 int root_j=find(j);
 if(root_i!=root_j){
 {
     if(rank[root_i]<rank[root_j]){
           parent[root_i]=root_j;
      }else if(rank[root_i]>rank[root_j]){
           parent[root_j]=root_i;
      }else{
           parent[root_j]=root_i;
           rank[root_i]++;
           }
        }
    }
int main(){
  int n,choice,u,v;
  printf("enter the number of elements:");
  if(scanf("%d",&n)!=1)
     return 0;
  makeSet(n);
do{
     printf("\n---disjoint set operations---\n");
     printf("1.union\n");
     printf("2.find\n");
     printf("3.exit\n");
     printf("enter your choice");
     if(scanf("%d",&choice)!=1)
     break;
     switch(choice){
     case 1:
     printf("enter two elements to union (0 to %d):",n-1);
     scanf("%d %d",&u,&v);
     if(u>=0&&u<n&&v>=0&&v<n){
          unionSets(u,v);
          printf("union operation completed\n");
          }else{
          printf("invalid elements\n");
          }
          break;
   case 2:
        printf("enter elements to find(0to %d):",n-1);
        scanf("%d",&u);
        if(u>=0&&u<n){
            printf("representation (root)of %d is %d\n",u,find(u));
        }else{
            printf("invalid elements\n");
            }
          break;
   case 3:
        printf("existing.....\n");
        break;
   default:
        printf("invalid choice\n");
        }
  } while(choice!=3);
  
     return 0;
     }      
     }

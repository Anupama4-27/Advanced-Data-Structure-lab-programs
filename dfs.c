#include<stdio.h>
int a[10][10]={0};
int visited [10]={0};
int v;
void dfs(int curr){
       printf("%d  ",curr);
       visited[curr]=1;
       for(int i=0;i<v;i++) {
             if(a[curr][i]==1&&!visited[i]){
                          dfs(i);
                  }
             }
        }
int main(){
      int e,u,w;
      printf("enter vertices and edges:");
      scanf("%d%d",&v,&e);
      printf("enter the %d edges:\n",e);
      while(e--){
              scanf("%d%d",&u,&w);
              a[u][w]=a[w][u]=1;
              }
              printf("dfs traversal :");
              dfs(0);
              printf("\n");
              return 0;
              }

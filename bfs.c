#include<stdio.h>
int main(){
int v,e,a[10][10]={0},u,w;
printf("enter the no of vertices and edges:");
scanf("%d%d",&v,&e);
printf("enter %d edges(u,w):\n",e);
while(e--){
scanf("%d%d",&u,&w);
a[u][w]=a[w][u]=1;
}
int visited[10]={0},q[10],f=0,r=0;
     int start=0;
     visited[start]=1;
     q[r++]=start;
     printf("bfs:");
     while(f<r){
              int curr=q[f++];
          printf("%d  ",curr);
          for(int i=0;i<v;i++){
                     if(a[curr][i]==1&&visited[i]==0){
                               visited[i]=1;
                               q[r++]=i;
                               }
                          }
                  }
                     return 0;
            }



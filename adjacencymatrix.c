#include<stdio.h>
int main(){
   int v,e,a[10][10]={0},u,w;
    printf("enter no of vertices and edges");
    scanf("%d%d",&v,&e);
    printf("enter %d edges(u w):\n",e);
    while(e--){
         scanf("%d%d",&u,&w);
         a[u][w]=a[w][u]=1;
         }
         printf("\n adjacency matrix representation:\n");
   for(int i=0;i<v;i++){
             for (int j=0;j<v;j++){
                      printf("%d",a[i][j]);
                      }
   printf("\n");
     }
     return 0;
     }

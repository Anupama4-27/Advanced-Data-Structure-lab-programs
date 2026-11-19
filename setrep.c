#include<stdio.h>
void displaySet(unsigned int bitset,char U[],int n)
{
printf("{");
int first=1;
for(int i=0;i<n;i++){
  if((bitset&(1<<i))!=0){
      if(!first){
         printf(",");
      }
      printf("%c",U[i]);
      first=0;
      }
   }
   printf("}\t(bitstring:");
   for(int i=n-1;i>=0;i--){
       printf("%d",(bitset &(1<<i))?1:0);
       }
       printf(")\n");
       }
int main(){
   int n=7;
   char U[]={'a','b','c','d','e','f','g'};
unsigned int A=(1<<0)|(1<<2)|(1<<4);
unsigned int B=(1<<2)|(1<<3)|(1<<4)|(1<<5);
printf("--universal set--\n");
printf("{a,b,c,d,e,f,g}\n\n");
printf("--initial sets--\n");
printf("set A:");
displaySet(A,U,n);
printf("set B:");
displaySet(B,U,n);
printf("\n");
unsigned int unionset=A|B;
printf("1,union(AUB):\n");
displaySet(unionset,U,n);
unsigned int intersectionSet=A&B;
printf("2,intersection(AnB):\n");
displaySet(intersectionSet,U,n);
unsigned int mask=(1<<n)-1;
unsigned int differenceSet=A&(~B&mask);
printf("3.difference(A-B):\n");
displaySet(differenceSet,U,n);
unsigned int complementA=~A&mask;
printf("4.complement of A(A'):\n");
displaySet(complementA,U,n);
 return 0;
 }

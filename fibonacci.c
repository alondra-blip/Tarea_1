#include <stdio.h>
int main(){
   int n=15;
   long a=0, b=1,temp;
   printf("Serie de fibonacci %d :\n",n);
   for(int i=0;i<n;i++){
       printf("%ld",a);
       temp=a+b;
       a=b;
       b=temp;
   }
   printf("\n");
   return 0;
} 

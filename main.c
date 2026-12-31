#include <stdio.h>
int isPrime(int x);
int main() 
{
  int n, a;
  scanf("%d", &n);
  if(n == snt)
  printf("%d", a);
  return 0;
}
  int snt(int n)
{
   int i;
   if ( n <= 0 || n <= 1)
   
   {return 0;}
   

   for (i = 2; i < n; i++)
   {
       if (n% i ==0)
       {
           return 0;
       }
   }
   return 1;
}
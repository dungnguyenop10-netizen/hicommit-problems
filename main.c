#include <stdio.h>
int max2(int a, int b);
int max3(int a, int b, int c);
int main() 
{
  int a, b, c;
  scanf("%d %d %d", &a, &b, &c);
  // int s =max3(a, b, c);
  int max=a;
  if (b>max)
  max=b;
  if (c>max)
  max=c;
  printf("%d", max);
  return 0;
}
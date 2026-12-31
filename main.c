#include <stdio.h>
int max2(int a, int b);
int max3(int a, int b, int c);
int main() 
{
  int a, b, c;
  scanf("%d %d %d", &a, &b, &c);
  int s =max3(a, b, c);
  printf("%d", s);
}
int max2(int a, int b)
{
  int max=a;
  if (b>max)
  max=b;
  return max;
}
int max3(int a, int b, int c)
{
    int max = max2(a, b);
    max = max2(max, c);
    return max;
}
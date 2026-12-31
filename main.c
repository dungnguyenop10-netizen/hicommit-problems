#include <stdio.h>
int increas(int x, int k)
{
  return x+k;
}
int main()
{
  int a, x, k;
  scanf("%d %d", &x, &k);
  int s=increas(x, k);
  
{
  printf("%d %d", x, s);
}
  return 0;
}
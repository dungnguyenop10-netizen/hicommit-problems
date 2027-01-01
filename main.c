#include <stdio.h>
double average(int a, int b, int c);
int main() 
{
  int a, b, c;
  scanf("%d %d %d", &a, &b, &c);
  double T= average(a, b, c);
  printf("%.2f", T);
  return 0;
}
double average(int a, int b, int c)
{
    return (a+(2*b)+(3*c))/6.0;
}
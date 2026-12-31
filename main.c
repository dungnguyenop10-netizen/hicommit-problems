#include <stdio.h>
int digitSum(int n);
int main()
{
{
    int a, b = 0;
        scanf("%d", &a);
        b = digitSum(a);
        printf("%d ", b);
}
{
   int x, y = 0;
        scanf("%d", &x);
        y = digitSum(x);
        printf("%d", y);
        return 0;
}
}
int digitSum(int n)
{
    int b = 0;
    while (n != 0)
    {
        b =b + (n % 10);
        n =n / 10;
    }
    return b;
}
#include <stdio.h>
int digitsum(int n);
int main()
{
{
    int a, b=0;
    scanf("%d", &a);

    while(a !=0)
    {
        b=b+(a%10);
        a=a/10;
    }
    printf("%d ", b);
}
{
    int x, y=0;
    scanf("%d", &x);

    while(x !=0)
    {
        y=y+(x%10);
        x=x/10;
    }
    printf("%d", y);
    return 0;
}
}

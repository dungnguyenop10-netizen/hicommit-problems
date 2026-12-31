#include <stdio.h>
int isPrime(int x);
void printPrimes(int n);
int main()
{
	int n;
	scanf("%d", &n);
	printPrimes(n);
	return 0;
}
int isPrime(int n)
{
	int i;
	if (n < 2)
	{
		return 0;
	}

	for (i = 2; i < n; i++)
	{
	    if (n % i == 0)
	{
	    return 0;
	}
	}
	return 1;
}
void printPrimes(int n)
{
	int i, found = 0;

	for (i = 2; i <= n; i++)
	{
        if (isPrime(i) == 1)
	{
	    if (found == 1)
	{
		printf(" ");
	}
		printf("%d", i);
	found = 1;
	}
	}

	if (found == 0)
	{
		printf("0");
	}
}
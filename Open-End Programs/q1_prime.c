#include <stdio.h>

int isPrime(int n)
{
    int i, factorCount = 0;
    if (n < 2) return 0;
    for (i = 1; i <= n; i++)
    {
        if (n % i == 0)
        {
            factorCount++;
            if (factorCount > 2) return 0;
        }
    }
    return 1;
}

int main()
{
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);
    if (isPrime(num))
        printf("%d is a PRIME number\n", num);
    else
        printf("%d is NOT a prime number\n", num);
    return 0;
}
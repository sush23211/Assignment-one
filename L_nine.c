#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int n = get_int("Enter n: ");
    long long fact = 1;

    for (int i = 1; i <= n; i++)
        fact *= i;

    printf("Factorial = %lld\n", fact);
}

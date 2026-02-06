#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int n = get_int("Enter n: ");

    for (int i = 1; i <= n; i++)
    {
        printf("%d ", i * 3);
    }
}

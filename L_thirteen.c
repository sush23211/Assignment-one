
#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int n, sum = 0;
    scanf("%d", &n);

    for (int i = 1; i <= n; i++)
        sum += (2 * i - 1);

    printf("%d\n", sum);
    return 0;
}

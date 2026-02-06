#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int n = get_int("Enter a number: ");
    int count = 0;

    // Special case when n is 0
    if (n == 0)
    {
        count = 1;
    }
    else
    {
        while (n != 0)
        {
            n = n / 10;
            count++;
        }
    }

    printf("Number of digits: %d\n", count);
}

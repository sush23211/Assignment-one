#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int a = get_int("Enter first number: ");
    int b = get_int("Enter second number: ");

    if (a > b)
        printf("Larger number = %d\n", a);
    else if (b > a)
        printf("Larger number = %d\n", b);
    else
        printf("Both are Equal\n");
}


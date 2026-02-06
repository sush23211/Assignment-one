#include <cs50.h>
#include <stdio.h>

int main(void)
{
    float c = get_float("Enter temperature in Celsius: ");
    float f = (c * 9 / 5) + 32;

    printf("Fahrenheit = %.2f\n", f);

    return 0;
}

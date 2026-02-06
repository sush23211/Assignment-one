#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int age = get_int("Enter age: ");
    int student = get_int("Student? (1=Yes, 0=No): ");

    if (age < 12)
        printf("Ticket Price = 50\n");
    else if (age <= 60)
    {
        if (student == 1)
            printf("Ticket Price = 80\n");
        else
            printf("Ticket Price = 100\n");
    }
    else
        printf("Ticket Price = 60\n");
}

#include <stdio.h>
#include <cs50.h>

int main(void)
{
    int age = get_int("Enter age: ");
    int student = get_int("Student? (1=yes, 0=no): ");

    int price;

    if (age < 12)
    {
        price = 50;
    }
    else if (age <= 60)
    {
        if (student == 1)
            price = 80;
        else
            price = 100;
    }
    else
    {
        price = 60;
    }

    printf("Ticket Price = %i\n", price);
}

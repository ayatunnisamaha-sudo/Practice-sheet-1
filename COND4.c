#include <stdio.h>
#include <cs50.h>

int main(void)
{
    int year = get_int("Enter year: ");

    if (year % 4 == 0)
        printf("Leap Year\n");
    else
        printf("Not Leap Year\n");
}

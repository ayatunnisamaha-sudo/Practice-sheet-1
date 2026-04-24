#include <stdio.h>
#include <cs50.h>

int main(void)
{
    int a = get_int("Enter first: ");
    int b = get_int("Enter second: ");

    if (a > b)
        printf("First is larger\n");
    else if (b > a)
        printf("Second is larger\n");
    else
        printf("Equal\n");
}

#include <stdio.h>
#include <cs50.h>

int main(void)
{
    int n = get_int("Enter number: ");
    int count = 0;

    while (n != 0)
    {
        n /= 10;
        count++;
    }

    printf("Digits = %i\n", count);
}

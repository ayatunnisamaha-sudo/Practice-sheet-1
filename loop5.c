#include <stdio.h>
#include <cs50.h>

int main(void)
{
    int n = get_int("Enter n: ");

    for (int i = 1; i <= n; i++)
        if (i % 2 != 0)
            printf("%i\n", i);
}

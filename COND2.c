#include <stdio.h>
#include <cs50.h>

int main(void)
{
    int score = get_int("Enter score: ");

    if (score >= 80)
        printf("Grade A\n");
    else if (score >= 60)
        printf("Grade B\n");
    else if (score >= 40)
        printf("Grade C\n");
    else
        printf("Grade F\n");
}

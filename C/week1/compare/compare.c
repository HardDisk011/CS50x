#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int x = get_int("What's x?\n");
    int y = get_int("What's y?\n");

    if (x < y)
    {
        printf("x is less than y\n");
    }
    if (x > y)
    {
        printf("x is bigger than y\n");
    }
    else
    {
        printf("The two numbers are equal\n");
    }
}

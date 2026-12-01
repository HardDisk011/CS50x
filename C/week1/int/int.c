#include <stdio.h>
#include <cs50.h>

int main(void)
{
    int x = get_int("What is the first number?\n");
    int y = get_int("What is the second number?\n");

    if (x < y)
    {
        printf("%i is minor than the other number\n" , x);
    }

    if (x > y)
    {
        printf("%i is major than the other number\n", x);
    }

    else
    {
        printf("The two numbers are the same\n");
    }
}

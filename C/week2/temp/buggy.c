#include <stdio.h>
#include <cs50.h>

void print_column(int h);

int main(void)
{
    int h = get_int("Height: ");
    print_column(h);
}

void print_column(int h)
{
    int x = 0;

    while (x <= h)
    {
        printf("#\n");
        x++;
    }
}

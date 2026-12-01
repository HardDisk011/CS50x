#include <cs50.h>
#include <stdio.h>

int get_positive_int(void);

void meow(int n);

int main(void)
{
    int n = get_positive_int();
    meow(n);
}

int get_positive_int(void)
{
    int n;
    do
    {
        n = get_int("Number: \n");
    }
    while (n < 1);
    return n;
}
void meow(int n)
{
    int x = 0;
    while (x < n)
    {
    printf("meow\n");
    x++;
    }
}

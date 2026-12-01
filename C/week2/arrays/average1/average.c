#include <stdio.h>
#include <cs50.h>

const int N = 3;
int main(void)
{
    int array[3];

    int X = 0;
    while (X < N)
    {
        array[0] = get_int("What is the first value? ");
        array[1] = get_int("What is the second value? ");
        array[2] = get_int("What is the third value? ");

    //Print average
    int average = (array[3] / 3.0);
    printf("Average: %i\n", average);
    X++;
    }
}

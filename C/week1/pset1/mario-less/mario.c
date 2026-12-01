#include <stdio.h>
#include <cs50.h>

int main(void)
{


    while (true)
    {
        int height = get_int("How much stairs the stair need to have? ");

        if (height == 1)
        {
            printf("       #\n");
            break;
        }

        if (height == 2)
        {
            printf("       #\n      ##\n");
            break;
        }

        if (height == 3)
        {
            printf("       #\n      ##\n     ###\n");
            break;
        }

        if (height == 4)
        {
            printf("       #\n      ##\n     ###\n    ####\n");
            break;
        }

        if (height == 5)
        {
            printf("       #\n      ##\n     ###\n    ####\n   #####\n");
            break;
        }

        if (height == 6)
        {
            printf("       #\n      ##\n     ###\n    ####\n   #####\n  ######\n");
            break;
        }

        if (height == 7)
        {
            printf("       #\n      ##\n     ###\n    ####\n   #####\n  ######\n #######\n");
            break;
        }

        if (height == 8)
        {
            printf("       #\n      ##\n     ###\n    ####\n   #####\n  ######\n #######\n########\n");
            break;
        }

        if (height < 1 || height > 8)
        {
            printf("Please insert a valid number\n");
        }


    }


}

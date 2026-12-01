#include <stdio.h>
#include <cs50.h>

int main(void)
{
    while (true)
    {
        int change = get_int("Change: ");
        if (change <= 100 && change > -1)
        {
        int c25 = (change / 25);

            while (true)
            {
                if (change == 0)
                {
                    printf("There's no change! ");
                }

                if (c25 >= 1 && c25 <= 4)
                {
                    printf("Here's your change: %i 25 cents.\n", c25);
                }

                change = (change - (c25 * 25));
                int c10 = (change / 10);

                if (c10 >= 1 && c10 <= 10)
                {
                    printf("Here's your change: %i 10 cents.\n", c10);
                }

                change = (change - (c10 * 10));
                int c5 = (change / 5);

                if (c5 >= 1 && c5 <= 20)
                {
                    printf("Here's your change: %i 5 cents.\n", c5);
                }

                change = (change - (c5 * 20));
                int c1 = (change / 1);

                if (c1 >= 1 && c1 <= 100)
                {
                    printf("Here's your change: %i 1 cents. \n", c1);
                }

                if (change > -1)
                {
                printf("Have a nice day!\n");
                break;
                }
            }
        break;
        }
    }
}

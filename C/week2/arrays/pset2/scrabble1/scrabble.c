#include <cs50.h>
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(void)
{
    string player[2];

    player[0] = get_string("Player One: ");
    player[1] = get_string("Player Two: ");

    int ps1 = 0;

    while (ps1 < strlen(player[0]))
    {
        player[0][ps1] = tolower(player[0][ps1]);
        ps1++;
    }

    int ps2 = 0;

    while (ps2 < strlen(player[1]))
    {
        player[1][ps2] = tolower(player[1][ps2]);
        ps2++;
    }


    int x = 0;

    int pp1 = 1 - 1;

    while (x < strlen(player[0]))
    {
        if (player[0][x] == 'a' || player[0][x] == 'e' || player[0][x] == 'i' || player[0][x] == 'l' || player[0][x] == 'n' || player[0][x] == 'o'|| player[0][x] == 'r' || player[0][x] == 's' || player[0][x] == 't' || player[0][x] == 'u')
        {
            pp1++;
            x++;
        }

        if (player[0][x] == 'b' || player[0][x] == 'c' || player[0][x] == 'm' || player[0][x] == 'p')
        {
            pp1 = pp1 + 3;
            x++;
        }

        if (player[0][x] == 'd' || player[0][x] == 'g')
        {
            pp1 = pp1 + 2;
            x++;
        }

        if (player[0][x] == 'f' || player[0][x] == 'h' || player[0][x] == 'v' || player[0][x] == 'w' || player[0][x] == 'y')
        {
            pp1 = pp1 + 4;
            x++;
        }

        if (player[0][x] == 'j' || player[0][x] == 'x')
        {
            pp1 = pp1 + 8;
            x++;
        }

        if (player[0][x] == 'k')
        {
            pp1 = pp1 + 5;
            x++;
        }

        if (player[0][x] == 'q' || player[0][x] == 'z')
        {
            pp1 = pp1 + 10;
            x++;
        }

        if (player[0][x] == '?' || player[0][x] == '!' || player[0][x] == '.' || player[0][x] == ':' || player[0][x] == ',' || player[0][x] == ';')
        {
            pp1 = pp1 + 0;
            x++;
        }
    }

    int y = 0;

    int pp2 = 1 - 1;

    while (y < strlen(player[1]))
    {
        if (player[1][y] == 'a' || player[1][y] == 'e' || player[1][y] == 'i' || player[1][y] == 'l' || player[1][y] == 'n' || player[1][y] == 'o'|| player[1][y] == 'r' || player[1][y] == 's' || player[1][y] == 't' || player[1][y] == 'u')
        {
            pp2++;
            y++;
        }

        if (player[1][y] == 'b' || player[1][y] == 'c' || player[1][y] == 'm' || player[1][y] == 'p')
        {
            pp2 = pp2 + 3;
            y++;
        }

        if (player[1][y] == 'd' || player[1][y] == 'g')
        {
            pp2 = pp2 + 2;
            y++;
        }

        if (player[1][y] == 'f' || player[1][y] == 'h' || player[1][y] == 'v' || player[1][y] == 'w' || player[1][y] == 'y')
        {
            pp2 = pp2 + 4;
            y++;
        }

        if (player[1][y] == 'j' || player[1][y] == 'x')
        {
            pp2 = pp2 + 8;
            y++;
        }

        if (player[1][y] == 'k')
        {
            pp2 = pp2 + 5;
            y++;
        }

        if (player[1][y] == 'q' || player[1][y] == 'z')
        {
            pp2 = pp2 + 10;
            y++;
        }

        if (player[1][y] == '?' || player[1][y] == '!' || player[1][y] == '.' || player[1][y] == ':' || player[1][y] == ',' || player[1][y] == ';')
        {
            pp2 = pp2 + 0;
            y++;
        }
    }
    //Who wins?

    if (pp1 > pp2)
    {
        printf("Player 1 wins!\n");
    }

    if (pp1 < pp2)
    {
        printf("Player 2 wins!\n");
    }

    if (pp1 == pp2)
    {
        printf("Tie!\n");
    }
}

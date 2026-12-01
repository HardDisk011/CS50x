#include <cs50.h>
#include <stdio.h>
#include <string.h>

int main(void)
{
    string s = get_string("Before: ");

    int x = 0;

    while (x < strlen(s))
    {
        if (s[x] >= 'a' && s[x] <= 'z')
        {
            printf("%c", (s[x] - 32));
            x++;
        }
        else
        {
            printf("%c", s[x]);
            x++;
        }
    }
    printf("\n");
}

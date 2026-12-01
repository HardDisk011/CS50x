#include <cs50.h>
#include <ctype.h>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main(void)
{
    char *s = get_string("s: ");

    char *t = malloc(strlen(s) + 1);

    if (t == NULL)
    {
        return 1;
    }

    strcpy(t, s);

    if (strlen(t) > 0)
    {
        for (int i = 0; i < strlen(t); i++)
        {
        t[i] = toupper(t[i]);
        }

    }

    if (strlen(t) < 0)
    {
        return 1;
    }

    printf("s: %s\n", s);
    printf("t: %s\n", t);

    free(t);
}



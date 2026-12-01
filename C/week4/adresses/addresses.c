#include <stdio.h>
#include <string.h>

int main(void)
{
    char *s = "HI!";

    for (int i = 0; i < strlen(s); i++)
    {
        printf("%s\n", (s + i));
    }
}

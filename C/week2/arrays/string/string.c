#include <cs50.h>
#include <stdio.h>
#include <string.h>

int main(void)
{
    string s = get_string("Input: ");
    printf("Output: ");

    int x = 0;
    while (x < strlen(s))
    {
        printf("%c", s[x]);
        x++;
    }
    printf("\n");
}

#include <ctype.h>
#include <cs50.h>
#include <math.h>
#include <stdio.h>
#include <string.h>

int main(void)
{
    string text[1];
    text[0] = get_string("Text: ");

    int spaces = 0;
    int x = 0;
    int non_spaces = 0;
    int dot = 0;

    while (x < strlen(text[0]))
    {
        if (isalpha(text[0][x]))
        {
            non_spaces++;
        }

        if (text[0][x] == ' ')
        {
            spaces++;
        }

        if (text[0][x] == '.' || text[0][x] == '!' || text[0][x] == '?')
        {
            dot++;
        }

        x++;
    }

    int words = spaces + 1;

    //get l and s
    float l = (float) non_spaces / words * 100;
    float s = (float) dot / words * 100;

    //other incredibly difficult calculations
    float index = 0.0588 * l - 0.296 * s - 15.8;
    int grade = round(index);

    if (grade < 1)
    {
        printf("Before Grade 1\n");
    }
    else if (grade >= 16)
    {
        printf("Grade 16+\n");
    }
    else
    {
        printf("Grade %i\n", grade);
    }
}

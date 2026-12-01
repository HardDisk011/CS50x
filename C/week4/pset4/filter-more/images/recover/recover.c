#include <stdio.h>
#include <stdlib.h>
#include "dimension.h"
#include <stdint.h>

int main(int argc, char *argv[])
{
    // Accept a single command-line argument
    if (argc > 2)
    {
        printf("Too much commands!\n");
        return 1;
    }

    if (argc < 2)
    {
        printf("Where is the file name?\n");
        return 1;
    }

    BYTE buffer[512];

    FILE *src = fopen(argv[1], "r");
    string name = "000.jpg";
    FILE *dst = fopen(name, "w");

    if (src == NULL || dst == NULL)
    {
        printf("Could not open file.\n");
        return 1;
    }


    FILE *output = NULL;

    while (fread(buffer, sizeof(BYTE), 512, src) == 512)
    {

        if (buffer[0] == 0xff && buffer[1] == 0xd8 && buffer[2] == 0xff && (buffer[3] == 0xe0))
        {
            fclose(dst);
            sprintf(name, "%03i.jpg", + 1);
            output = fopen(name, "w");
        }

        if (output == NULL)
        {
            printf("Could not open file.\n");
            return 2;
        }

        else
        {
            fwrite(&buffer, sizeof(buffer), 1, output);
        }
    }
}


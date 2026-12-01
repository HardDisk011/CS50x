#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include <stdbool.h>

typedef uint8_t BYTE;
typedef char * string;

int main(int argc, char *argv[])
{
    if (argc > 2)
    {
        printf("To much commands!\n");
        return 1;
    }

    if (argc < 2)
    {
        printf("Where is the support name?\n");
        return 1;
    }

    FILE *src = fopen(argv[1], "rb");
    if (src == NULL)
    {
        printf("Could not open the file.\n");
        return 1;
    }



    int file = 0;
    BYTE buffer[512];
    char filename[8];
    bool jpg = false;
    FILE *dst = NULL;

    while(fread(buffer, sizeof(BYTE), 512, src))
    {
        if ((buffer[0] == 0xff) &&
            (buffer[1] == 0xd8) &&
            (buffer[2] == 0xff) &&
            ((buffer[3] & 0xf0) == 0xe0))

        {
            jpg = false;
            sprintf(filename, "%03i.jpg", file);
            dst = fopen(filename, "wb");
            if (dst == NULL)
            {
                printf("Could not create a starter file\n");
                return 1;
            }
            jpg = true;
            file++;
        }


        if (buffer[0] == 0xff && buffer[1] == 0xd8 && buffer[2] == 0xff && buffer[3] >= 0xf0 && buffer[3] <= 0xff && file != 0)
        {
            if (dst != NULL)
            {
                fclose(dst);
            }
            jpg = false;
            file++;
            sprintf(filename, "%03i.jpg", file);
            dst = fopen(filename, "wb");
            if (dst == NULL)
            {
                printf("Could not create another file.\n");
                return 1;
            }
            jpg = true;
        }

        if (jpg == true)
        {
            fwrite(buffer, sizeof(BYTE), 512, dst);
        }
    }
    fclose(src);
    if (dst != NULL)
    {
        fclose(dst);
    }

}

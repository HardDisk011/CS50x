#include <stdio.h>

int main(void)
{
    char *s = NULL;
    printf("s: ");
    scanf("%s", s); //for string DON'T use "&"
    printf("%s\n", s);
}

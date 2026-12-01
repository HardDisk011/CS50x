#include <stdio.h>
#include <stdlib.h>
#include <cs50.h>

typedef struct node
{
    string frase;
    struct node *next;
} node;

int main(void)
{
     node *list = NULL;

     //first node
     node *n = malloc(sizeof(node));
     if (n == NULL)
     {
        printf("Error.\n");
        return 1;
     }

     n->frase = "Hi!";
     n->next = NULL;
     list = n;


     //second node
     n = malloc(sizeof(node));
     if (n == NULL)
     {
        printf("Error_2.\n");
        return 1;
     }
     n->frase = "Hey!";
     n->next = list;

     node *ptr = list->next;

     //freeing the memory
     list = ptr;
     free(list);
     ptr = list->next;
     free(list);
}


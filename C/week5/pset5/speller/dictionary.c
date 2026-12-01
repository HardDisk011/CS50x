// Implements a dictionary's functionality
#include <stdio.h>
#include <ctype.h>
#include <stdbool.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

#include "dictionary.h"

// Represents a node in a hash table
typedef struct node
{
    char word[LENGTH + 1];
    struct node *next;
} node;

// TODO: Choose number of buckets in hash table
const unsigned int N = 17576;

// Hash table
node *table[N];

int i = 0;
// Returns true if word is in dictionary, else false
bool check(const char *word)
{
    // TODO
    while (true)
    {
        unsigned int index = hash(word);
        node *next = table[index];

        int o = strcmp(word, next->word);

        if (o == 0)
        {
            size();
            return true;
        }

        else if (o != 0)
        {
            break;
        }

        else
        {
            return false;
        }
    }
    return true;
}

// Hashes word to a number
unsigned int hash(const char *word)
{
    // TODO: Improve this hash function
        if (strlen(word) < 2)
        {
            return tolower(word[0]) - 'a';
        }

        else if (strlen(word) < 3)
        {
            return ((tolower(word[0]) - 'a') +
                    (tolower(word[1]) - 'a') * 26);
        }

        else
        {
            return ((tolower(word[0]) - 'a') * 26 * 26 +
                    (tolower(word[1]) - 'a') * 26 +
                    (tolower(word[2]) - 'a'));
        }

}

// Loads dictionary into memory, returning true if successful, else false
bool load(const char *dictionary)
{
    FILE *c = fopen(dictionary, "r");
    if (c == NULL)
    {
        printf("An error has occurred.\n");
        return false;
    }
    char buffer[LENGTH + 1];

    while (fscanf(c, "%s", buffer) != EOF)
    {
        node *n = malloc(sizeof(node));
        strcpy(n->word, buffer);
        n->next = NULL;
        unsigned int index = hash(buffer);
        n->next = table[index];
        table[index] = n;
        i++;
    }
    fclose(c);
    return true;
}


// Returns number of words in dictionary if loaded, else 0 if not yet loaded
unsigned int size(void)
{
    return i;
}

// Unloads dictionary from memory, returning true if successful, else false
bool unload(void)
{
    for (int e = 0; e < 17576; e++)
    {
        node *cursor = table[e];
        while (cursor != NULL)
        {
            node *temp = cursor;
            cursor = cursor->next;
            free(temp);
        }
    }
    return true;
}

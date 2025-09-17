#include <ctype.h>
#include <cs50.h>
#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

const int len = 26;
char subst(char letter, string key);

int main(int argc, string argv[])
{
    string key = argv[1];
    int rep = 0;

    if (argc == 1 || argc > 2 || strlen(key) != len)
    {
        printf("Type a valid key\n");
        return 1;
    }
    for (int i = 0; i < strlen(key); i++)
    {
        for (int j = 0; j < strlen(key); j++)
        {
            if (key[j] == key[i] && j != i)
            {
                printf("Type a valid key\n");
                return 1;
            }
        }
        if (!islower(key[i]) && !isupper(key[i]))
        {
            printf("Type a valid key\n");
            return 1;
        }
    }

    string txt = get_string("Plaintext: ");

    for (int i = 0; i < strlen(txt); i++)
    {
        txt[i] = subst(txt[i], key);
    }

    printf("Ciphertext: %s\n", txt);
    return 0;
}

char subst(char letter, string key)
{
    int position;
    if (islower(letter) && isupper(letter))
    {
        return letter;
    }
    if (islower(letter))
    {
        position = letter - 97;
        if (isupper(key[position]))
        {
            letter = tolower(key[position]);
        } else
        {
            letter = key[position];
        }
    }
    if (isupper(letter))
    {
        position = letter - 65;
        if (islower(key[position]))
        {
            letter = toupper(key[position]);
        } else {
            letter = key[position];
        }
    }

    return letter;
}

#include <ctype.h>
#include <cs50.h>
#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char rotation(char carac, int key);

int main(int argc, string argv[])
{
    // Make sure the given key is a positive integer and not a letter or has more than one letter
    string plaintext;
    string ciphertext;

    if (argc == 1 || argc > 2)
    {
        printf("type a valid key\n");
    } else
    {
        for (int i = 0; i < strlen(argv[1]); i++)
        {
            if (!isdigit(argv[1][i]))
            {
                printf("type a valid key\n");
                return 1;
            }
        }

        int num = atoi(argv[1]);
        plaintext = get_string("Plaintext:  ");
        for (int i = 0; i < strlen(plaintext); i++)
        {
            plaintext[i] = rotation(plaintext[i], num);

        }
        printf("Ciphertext: %s\n", plaintext);
    }
}
    // Make sure every character in argv[1] is a digit

    // Convert argv[1] from a `string` to an `int`

    // Prompt user for plaintext

    // For each character in the plaintext:

        // Rotate the character if it's a letter

char rotation(char carac, int key)
{
    if (key > 26)
    {
        while (key > 26)
        {
            key -= 26;
        }
    }

    if (isupper(carac))
    {
        if (carac + key > 'Z')
        {
            for (int i = 0; i < key; i++)
            {
                carac++;
                if (carac > 'Z')
                {
                    carac -= 26;
                }
            }
        } else
        {
            carac += key;
        }
    }
    if (islower(carac))
    {
        if (carac + key > 'z')
        {
            for (int i = 0; i < key; i++)
            {
                carac++;
                if (carac > 'z')
                {
                    carac -= 26;
                }
            }
        } else
        {
            carac += key;
        }
    }

    else
    {
        return carac;
    }

    return carac;
}


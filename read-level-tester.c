#include <ctype.h>
#include <cs50.h>
#include <math.h>
#include <stdio.h>
#include <string.h>

int testing(string text);
int num_letters(string text);
int num_words(string text);
int num_sentences(string text);

int main(void)
{
    string text = get_string("Text: ");
    int test = testing(text);
    switch (test)
    {
    case 1:
        printf("text must not start or end with empty spaces\n");
        break;
    case 2:
        printf("text must contain at least one word\n");
        break;
    }

    while (test != 0)
    {
        text = get_string("Text: ");
        test = testing(text);
        switch (test)
        {
            case 1:
                printf("text must not start or end with empty spaces\n");
                break;
            case 2:
                printf("text must contain at least one word\n");
            break;
        }
    }

    int letters = num_letters(text);
    int words = num_words(text);
    int sentences = num_sentences(text);
    float avg_letters = letters / words * 100;
    float avg_sentences = sentences / words * 100;

    float index = 0.0588 * round(avg_letters) - 0.296 * round(avg_sentences) - 15.8;

    if (index < 1)
    {
        printf("before grade 1\n");
    } else if (round(index) == index)
    {
        printf("Grade %i\n", (int)round(index));
    } else
    {
        printf("Grade %i+\n", (int)round(index));
    }
}

int num_letters(string text)
{
    int letters = 0;
    int spaces = 0;

    for (int i = 0; i < strlen(text); i++)
    {
        if (text[i] != ' ' && text[i] != '.' && text[i] != ',' && text[i] != ';' && text[i] != '?' && text[i] != '!')
        {
            letters++;
        }

    }
    return letters;
}

int num_words(string text)
{
    int words = 0;
    int spaces = 1;
    int len = strlen(text);

    for (int i = 0; i < len; i++)
    {
        if(text[i] == ' ')
        {
            spaces++;
        } else if (text[i] != ' ' && spaces > 0)
        {
            words++;
            spaces = 0;
        }

    }

    printf("%i words\n", words);
    return words;
}

int num_sentences(string text)
{
    int len = strlen(text);
    int sentences = 0;

    for (int i = 0; i < len; i++)
    {
        switch (text[i])
        {
            case ';':
            case ',':
            case '.':
            case '?':
            case '!':
                sentences++;
        }
    }
        if (text[len-1] >= 'A' && text[len-1] <= 'Z')
        {
            sentences++;
        } else if(text[len-1] >= 'a' && text[len-1] <= 'z')
        {
            sentences++;
        }
    printf("%i sentences\n", sentences);
    return sentences;
}

int testing(string text)
{
    int test = 0;
    int len = strlen(text);
    if(text[0] == ' ' || text[len-1] == ' ')
    {
        test = 1;
    } else if (strlen(text) == 0)
    {
        test = 2;
    }
    return test;
}

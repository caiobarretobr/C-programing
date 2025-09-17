
#include <stdio.h>
#include <cs50.h>
#include <ctype.h>
#include <string.h>

int compute_score(string word);

int main(void)
{
    string word1 = get_string("Word 1: ");
    string word2 = get_string("Word 2: ");
    char score1 = compute_score(word1);
    char score2 = compute_score(word2);

    if (score1 > score2)
    {
        printf("Player 1 wins\n");
    } else if (score1 < score2)
    {
        printf("Player 2 wins\n");
    } else
    {
        printf("Tie\n");
    }
}

int compute_score(string word)
{
    char score = '\0';
    for (int i = 0; i < strlen(word); i++)
    {
        word[i] = toupper(word[i]);
        switch (word[i])
        {
            case 'A':
            case 'E':
            case 'I':
            case 'L':
            case 'N':
            case 'O':
            case 'R':
            case 'S':
            case 'T':
            case 'U':
                score += 1;
                break;
            case 'B':
            case 'C':
            case 'M':
            case 'P':
                score += 3;
                break;
            case 'D':
            case 'G':
                score += 2;
                break;
            case 'F':
            case 'H':
            case 'V':
            case 'W':
            case 'Y':
                score += 4;
                break;
            case 'J':
            case 'X':
                score += 8;
                break;
            case 'K':
                score += 5;
                break;
            case 'Q':
            case 'Z':
                score += 10;
                break;
            default:
                score+= 1;
                break;
        }
    }
    return score;
}

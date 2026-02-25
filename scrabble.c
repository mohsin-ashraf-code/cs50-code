#include <cs50.h>
#include <ctype.h>
#include <stdio.h>
#include <string.h>

int AlphabetIndex(int i, string string, char alphabet[])
{
    for (int j = 0; j < 26; j++)
    {
        if (alphabet[j] == string[i])
        {
            return j;
        }
    }
    return 26;
}

void toUpperString(string myString)
{
    for (int i = 0; myString[i] != '\0'; i++)
    {
        myString[i] = toupper(myString[i]);
    }
}

int computeScore(int POINTS[], char alphabet[], string myString)
{
    int score = 0;
    int string_len = strlen(myString);
    toUpperString(myString);
    for (int i = 0; i < string_len; i++)
    {
        score = score + POINTS[AlphabetIndex(i, myString, alphabet)];
    }
    return score;
}

int main(void)
{
    int POINTS[] = {1, 3, 3,  2, 1, 4, 2, 4, 1, 8, 5, 1,  3, 1,
                    1, 3, 10, 1, 1, 1, 1, 4, 4, 8, 4, 10, 0};
    char alphabet[] = {'A', 'B', 'C', 'D', 'E', 'F', 'G', 'H', 'I', 'J', 'K', 'L', 'M',
                       'N', 'O', 'P', 'Q', 'R', 'S', 'T', 'U', 'V', 'W', 'X', 'Y', 'Z'};

    string string1 = get_string("Player 1: ");
    string string2 = get_string("Player 2: ");

    int score1 = computeScore(POINTS, alphabet, string1);
    int score2 = computeScore(POINTS, alphabet, string2);

    if (score1 > score2)
        printf("Player 1 Wins!\n");
    else if (score2 > score1)
        printf("Player 2 Wins!\n");
    else
        printf("Tie!\n");
}

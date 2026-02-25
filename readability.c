#include <cs50.h>
#include <ctype.h>
#include <math.h>
#include <stdio.h>
#include <string.h>

int countCharacters(string text, int len)
{
    int numberOfLetters = 0;
    for (int i = 0; i < len; i++)
    {
        if ((text[i] >= 'a' && text[i] <= 'z') || (text[i] >= 'A' && text[i] <= 'Z'))
        {
            numberOfLetters++;
        }
    }
    return numberOfLetters;
}

int countWords(string text, int len, int letters)
{
    int numberOfWords = 0;
    for (int i = 0; i < len; i++)
    {
        if (text[i] == ' ')
        {
            numberOfWords++;
        }
    }

    if (letters > 0)
    {
        numberOfWords++;
    }
    return numberOfWords;
}

int countSentences(string text, int len)
{
    int numberOfSentences = 0;
    for (int i = 0; i < len; i++)
    {
        if (text[i] == '.' || text[i] == '?' || text[i] == '!')
        {
            numberOfSentences++;
        }
    }
    return numberOfSentences;
}

int main()
{
    string text = get_string("Text: ");
    int len = strlen(text);
    int numberOfLetters = countCharacters(text, len);
    int numberOfWords = countWords(text, len, numberOfLetters);
    int numberOfSentences = countSentences(text, len);

    float L = ((float) numberOfLetters / numberOfWords) * 100.0;
    float S = ((float) numberOfSentences / numberOfWords) * 100.0;

    float index = 0.0588 * L - 0.296 * S - 15.8;
    index = round(index);

    if (index < 1)
    {
        printf("Before Grade 1\n");
    }
    else if (index == 1)
    {
        printf("Grade 1\n");
    }
    else if (index == 2)
    {
        printf("Grade 2\n");
    }
    else if (index == 3)
    {
        printf("Grade 3\n");
    }
    else if (index == 4)
    {
        printf("Grade 4\n");
    }
    else if (index == 5)
    {
        printf("Grade 5\n");
    }
    else if (index == 6)
    {
        printf("Grade 6\n");
    }
    else if (index == 7)
    {
        printf("Grade 7\n");
    }
    else if (index == 8)
    {
        printf("Grade 8\n");
    }
    else if (index == 9)
    {
        printf("Grade 9\n");
    }
    else if (index == 10)
    {
        printf("Grade 10\n");
    }
    else if (index == 11)
    {
        printf("Grade 11\n");
    }
    else if (index == 12)
    {
        printf("Grade 12\n");
    }
    else if (index == 13)
    {
        printf("Grade 13\n");
    }
    else if (index == 14)
    {
        printf("Grade 14\n");
    }
    else if (index == 15)
    {
        printf("Grade 15\n");
    }
    else if (index >= 16)
    {
        printf("Grade 16+\n");
    }
}

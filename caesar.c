#include <cs50.h>
#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

bool isKeyCorrect(string key)
{
    int len = strlen(key);
    for (int i = 0; i < len; i++)
    {
        if (!isdigit(key[i]))
        {
            return false;
        }
    }
    return true;
}

int main(int argc, string argv[])
{
    if (argc != 2)
    {
        printf("Usage: ./caesar key");
        return 1;
    }
    if (!isKeyCorrect(argv[1]))
    {
        printf("Usage: ./caesar key");
        return 1;
    }
    string plaintext = get_string("plaintext: ");
    int key = atoi(argv[1]);
    int plain_len = strlen(plaintext);
    char cipher[plain_len + 1];

    for (int i = 0; i < plain_len; i++)
    {
        if (plaintext[i] >= 'a' && plaintext[i] <= 'z')
        {
            cipher[i] = 'a' + (plaintext[i] - 'a' + key) % 26;
        }
        else if (plaintext[i] >= 'A' && plaintext[i] <= 'Z')
        {
            cipher[i] = 'A' + (plaintext[i] - 'A' + key) % 26;
        }
        else
        {
            cipher[i] = plaintext[i];
        }
    }
    cipher[plain_len] = '\0';

    printf("ciphertext: %s\n", cipher);
}

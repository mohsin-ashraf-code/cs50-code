#include <cs50.h>
#include <stdio.h>
int main(void)
{
    int j = 1;
    int height;
    do
    {
        height = get_int("Height: ");
    }
    while (height < 1);
    for (int i = 1; i <= height; i++)
    {
        for (j = 1; j <= height - i; j++)
        {
            printf(" ");
        }
        for (int k = 1; k <= height - j + 1; k++)
        {
            printf("#");
        }
        printf("\n");
    }
}

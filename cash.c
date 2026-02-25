#include <cs50.h>
#include <stdio.h>

int main()
{
    int coin1 = 25;
    int coin2 = 10;
    int coin3 = 5;
    int coin4 = 1;
    int numberOfCoins = 0;

    int change_owned = 0;
    do
    {
        change_owned = get_int("Change Owned: ");
    }
    while (change_owned < 0);

    while (change_owned >= coin1)
    {
        change_owned = change_owned - coin1;
        numberOfCoins++;
    }

    while (change_owned >= coin2)
    {
        change_owned = change_owned - coin2;
        numberOfCoins++;
    }

    while (change_owned >= coin3)
    {
        change_owned = change_owned - coin3;
        numberOfCoins++;
    }

    while (change_owned >= coin4)
    {
        change_owned = change_owned - coin4;
        numberOfCoins++;
    }

    printf("%i \n", numberOfCoins);
}

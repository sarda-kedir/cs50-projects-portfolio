#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int cents;

    // Prompt until a non-negative integer is given
    do
    {
        cents = get_int("Change owed: ");
    }
    while (cents < 0);

    int coins = 0;

    // Greedy algorithm using U.S. coins
    coins += cents / 25;
    cents %= 25;

    coins += cents / 10;
    cents %= 10;

    coins += cents / 5;
    cents %= 5;

    coins += cents / 1;

    printf("%i\n", coins);
}

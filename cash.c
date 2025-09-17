
#include <stdio.h>
#include <cs50.h>

int calc_quarters(int change);
int calc_dimes(int change);
int calc_nickels(int change);
int calc_pennies(int change);

int main(void)
{
    // Prompt the user for change owed, in cents
    int change;

    do
    {
        change = get_int("Change owed: ");
    }
    while (change < 0 && change != '\0');

    // Calculate how many quarters you should give customer
    int quarters = calc_quarters(change);
    change -= (25*quarters);

    // Calculate how many dimes you should give customer
    int dimes = calc_dimes(change);
    change -= (10*dimes);

    // Calculate how many nickels you should give customer
    int nickels = calc_nickels(change);
    change -= (5*nickels);

    // Calculate how many pennies you should give customer
    int pennies = calc_pennies(change);
    change -= (1*pennies);
    int sum = quarters+dimes+nickels+pennies;
    printf("The change has %i coins.\n", sum);
}

int calc_quarters(int change) {
    int coins = 0;

    while (change >= 25)
    {
        coins++;
        change = change - 25;
    }

    return coins;
}

int calc_dimes(int change) {
    int coins = 0;

    while (change >= 10)
    {
        coins++;
        change = change - 10;
    }

    return coins;
}

int calc_nickels(int change) {
    int coins = 0;

    while (change >= 5)
    {
        coins++;
        change = change - 5;
    }

    return coins;
}

int calc_pennies(int change) {
    int coins = 0;

    while (change >= 1)
    {
        coins++;
        change = change - 1;
    }

    return coins;
}

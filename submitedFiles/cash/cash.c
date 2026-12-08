#include <cs50.h>
#include <stdio.h>

const int QUARTER = 25;
const int DIME = 10;
const int NICKEL = 5;
const int PENNY = 1;

int calculate_coins(int cents, int value_coin)
{
    return cents / value_coin;
}

int main(void)
{
    int cents;
    int total;
    do
    {
        cents = get_int("How many cents in change? ");
    }
    while (cents < 0);

    // Quarters - 25
    int quarters = calculate_coins(cents, QUARTER);
    cents = cents - quarters * QUARTER;

    // Dimes - 10
    int dimes = calculate_coins(cents, DIME);
    cents = cents - dimes * DIME;

    // Nickels - 5
    int nickels = calculate_coins(cents, NICKEL);
    cents = cents - nickels * NICKEL;

    // Pennies - 1
    int pennies = calculate_coins(cents, PENNY);
    cents = cents - pennies;

    total = quarters + dimes + nickels + pennies;
    printf("%i\n", total);
}

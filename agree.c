#include <stdio.h>
//#include <cs50.h>

int main(void)
{
    char c = get_char("Do you agree? ");

    if (c == 'y' || c == 'Y')
    {
        printf("Do you agree with the contract!");
    }
    else
    {
        printf("Do you don't agree with the contract!");
    }
}
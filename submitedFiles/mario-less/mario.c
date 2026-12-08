#include <cs50.h>
#include <stdio.h>

void print_row(int spaces, int bricks); // Adding the function prototype for the compiler

int main(void)
{
    int n;
    do
    {
        n = get_int("Height: ");
    }
    while (n <= 0);

    for (int i = 0; i < n; i++) // Prints the output the number of times specified by the user
    {
        // i = 0, so: spaces = n - i - 1 (what remains to complete n characters)
        //bricks = i + 1 (1 on the first row, +1 for each subsequent row)
        print_row(n - i - 1, i + 1);
    }
}

void print_row(int spaces, int bricks)
{
    for (int s = 0; s < spaces; s++)
    {
        printf(" ");
    }
    for (int b = 0; b < bricks; b++)
    {
        printf("#");
    }
    printf("\n");
}

#include <cs50.h>
#include <stdio.h>

void generateHashs(int height);

int main(void)
{
    int h = get_int("Height: ");
    generateHashs(h);
}

void generateHashs(int height)
{
    for (int i = 0; i < height; i++)
    {
        printf("#\n");
    }
}
#include <stdio.h>
#include <cs50.h>

void generateBlocks(int n);

int main(void)
{
    int n = get_int("Quantos blocos? ");
    generateBlocks(n);
}

void generateBlocks(int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("?");
    }
    printf('\n')
}
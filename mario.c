#include <stdio.h>
#include <cs50.h>

int main(void)
{
    int lines = get_int("Quantas linhas? ");
    int colouns = get_int("Quantas colunas? ");

    for (int i = 0; i < lines; i++)
    {
        for (int c = 0; c < colouns; c++)
        {
            printf("#");
        }
        printf("\n");
    }
    
    int total = lines * colouns;
    printf("A matriz tem %i tijolos!", total);
}
#include <stdio.h>
#include <cs50.h>

//Protótipo(Promessa que vai existir essa função para o compilador)
void meow(int n);

int main(void)
{
    int number = get_int("Quantos meow's? ");
    meow(number);
}

void meow(int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("[%i] Meow\n", i+1);
    }

}
#include <stdio.h>
#include <cs50.h>

//Protótipo(Promessa que vai existir essa função para o compilador)
void meow(int n);

int main(void)
{
    int number;
    do
    {
        number = get_int("Quantos meow's? ");
    } 
    while (number <=0);
    
    meow(number);
}

void meow(int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("[%i] Meow\n", i+1);
    }

}
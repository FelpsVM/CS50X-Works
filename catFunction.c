#include <stdio.h>

//Protótipo(Promessa que vai existir essa função para o compilador)
void meow(void);

int main(void)
{
    for (int i = 0; i < 3; i++)
    {
        meow();
    }

}

void meow(void)
{
    printf("Meow\n");
}
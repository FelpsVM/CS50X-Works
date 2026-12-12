#include <cs50.h>
#include <stdio.h>

int main(void) {
    string name = get_string("What's your name? ");

    int n = 0; //Aqui terá o tamanho do nome

    while (name[n] != '\0') //Todo array termina em \0, e como um nome é um char, posso contar até chegar em \0
    {
        printf("[%i]%c\n", n,name[n]);
        n++;
    }
    
}
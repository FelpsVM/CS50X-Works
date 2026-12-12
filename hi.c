#include <cs50.h>
#include <stdio.h>

int main(void)
{
    //Uma string, apenas é um array de chars
    string words[2];
    
    words[0] = "Hi!";
    words[1] = "Bye!";

    printf("%s %s", words[0], words[1]);
}
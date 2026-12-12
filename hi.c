#include <cs50.h>
#include <stdio.h>

int main(void)
{
    //Uma string, apenas é um array de chars
    string words[2];
    
    words[0] = "Hi!";
    words[1] = "Bye!";

    printf("%s %s\n", words[0], words[1]);
    printf("%c%c%c %c%c%c%c\n", words[0][0], words[0][1], words[0][2], words[1][0], words[1][1], words[1][2], words[1][3]);
}
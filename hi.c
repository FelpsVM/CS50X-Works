#include <stdio.h>

int main(void)
{
    //Uma string, apenas é um array de chars
    char words[3];
    words[0] = 'H';
    words[1] = 'I';
    words[2] = '!';
    printf("%c %c %c", words[0], words[1], words[2]);
}
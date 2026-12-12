#include <cs50.h>
#include <stdio.h>
#include <string.h>

int main(void)
{
    string s = get_string("Before: ");

    for (int i = 0; i < strlen(s); i++)
    {
        if (s[i] >='a' && s[i] <='z')
        {
            char newChar = s[i] - 32;
            printf("[%i]%c - %c\n", i, s[i], newChar);
            s[i] = newChar;
        }
    }
    printf("After: %s", s);

}
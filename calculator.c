//#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int x = get_int("Quanto deve ser X? ");
    int y = get_int("Quanto deve ser Y? ");

    int z = x+y;

    printf("%i\n", z);
}
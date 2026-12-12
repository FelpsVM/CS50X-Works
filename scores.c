#include <stdio.h>

int main(void)
{
    int scores[3]; // Um array, um bloco de memória moldável
    scores[0] = 72;
    scores[1] = 73;
    scores[2] = 33;

    printf("Average: %0.2f\n", (scores[0] + scores[1] + scores[2]) / 3.0);
}

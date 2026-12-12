#include <cs50.h>
#include <stdio.h>

float average(int Length, int scores[]);

int main(void)
{
    int scoresLength = get_int("How many notes? ");
    int scores[scoresLength];
    for (int i = 0; i < scoresLength; i++)
    {
        scores[i] = get_int("Score %i: ", i);
    }

    printf("Average: %0.2f\n", (average(scoresLength, scores)));
}

float average(int Length, int array[])
{
    float sum = 0;
    for (int i = 0; i < Length; i++)
    {
        sum += array[i];
    }
    return sum/Length;
}
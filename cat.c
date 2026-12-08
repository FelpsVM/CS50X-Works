#include <stdio.h>
#include <cs50.h>

int main(void)
{
    int number;
    while (true)
    {
        number = get_int("Quantos meow's? ");
        if (number <= 0)
        {
            continue;
        }
        else
        {
            break;
        }
    }

    for (int i = 0; i < number; i++) {
        printf("[%i] - Meow!\n", i+1);
    }

    //ou

    do 
    {
        number = get_int("Quantos meow's? ");
    } 
    while (number <= 0);
    
    for (int i = 0; i < number; i++) {
        printf("[%i] - Meow!\n", i+1);
    }
    
    //int i = 3;
    //while (i > 0)
    //{
        //printf("meow!\n");
        //i--;
    //}

    // ou

    //int ind = 0;
    //while (ind < 3)
    //{
        //printf("meow!\n");
        //ind++;
    //}

    //ou

    //for (int ii = 0; ii < 3; ii++)
    //{
        //printf("meow!\n");
    //}
    
}
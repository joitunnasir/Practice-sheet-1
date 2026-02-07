#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int n;


    do
    {
        n = get_int("Enter n: ");
    }
    while (n <= 0);


    for (int i = 1; i <= n; i++)
    {
        printf("%i ", i * 3);
    }

    printf("\n");

    return 0;
}




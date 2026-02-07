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
    int sum = 0;


    for (int i = 1; i <= n; i++)
    {
        sum += 2 * i;
    }

    printf("Sum = %i\n", sum);

    return 0;
}



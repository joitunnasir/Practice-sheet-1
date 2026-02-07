#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int n;

    // Get a positive integer
    do
    {
        n = get_int("Enter n: ");
    }
    while (n <= 0);

    int sum = 0;

    // Sum of first n odd numbers
    for (int i = 1; i <= n; i++)
    {
        sum += (2 * i - 1);
    }

    printf("Sum = %i\n", sum);
    return 0;
}




#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int n;


    do
    {
        n = get_int("Enter a non-negative integer: ");
    }
    while (n < 0);

    long long factorial = 1;


    for (int i = 1; i <= n; i++)
    {
        factorial *= i;
    }

    printf("Factorial of %i = %lld\n", n, factorial);

    return 0;
}

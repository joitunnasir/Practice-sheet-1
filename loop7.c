#include <stdio.h>
#include <cs50.h>

int main(void)
{
    int n = get_int("n: ");
    int sum = 0;

    for (int i = 1; i <= n; i++)
    {
        sum = sum + i;
    }

    printf("%i\n", sum);
    return 0;
}

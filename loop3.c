#include <stdio.h>
#include <cs50.h>

int main(void)
{
    int n = get_int("n: ");

    for (int i = 1; i <= n; i++)
    {
        printf("%i\n", i);
    }
    return 0;
}

#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int n;

    do
    {
        n = get_int("Enter number of rows: ");
    }
    while (n <= 0);

    int num = 1;

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            printf("%i ", num);
            num++;
        }
        printf("\n");
    }
    return 0;
}

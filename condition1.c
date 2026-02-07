#include <cs50.h>
#include <stdio.h>
int main (void)
{
    int number = get_int("Enter a number: ");
    if(number>0)
    {
        printf("%d is a positive number.\n", number);
    }
    else if(number<0)
    {
        printf("%d is a negative number.\n", number);
    }
    else
    {
        printf("%d is zero\n", number);
    }

    return 0;
}

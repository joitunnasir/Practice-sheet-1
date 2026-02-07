#include <cs50.h>
#include <stdio.h>
int main (void)
{
    int a,b;

    printf("Enter first number: ");
    scanf("%d", &a);
    printf("Enter second number: ");
    scanf("%d", &b);

    if(a > b)
    {
        printf("Larger number is: %d\n", a);
    }
    else if(b > a)
    {
        printf("Larger number is: %d\n", b);
    }
    else
    {
        printf("Both numbers are Equal\n");
    }


    return 0;
    
}


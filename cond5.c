#include <cs50.h>
#include <stdio.h>
int main(void)
{
    int age = get_int("Enter your age: ");

    if(age < 12)
    {
        printf("Ticket price: 50");
    }
    else if (age > 60)
    {
        printf("Ticket price: 60");
    }
    else
    {
        int status = get_int("If you are a student, enter 1. If not, enter 0: ");

        if (status == 1)
        {
            printf("Ticket price: 80");
        }
        else
        {
            printf("Ticket price: 100");
        }
    }
    return 0;
}




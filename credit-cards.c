
#include <stdio.h>
#include <cs50.h>

int checksum(long num);
int conditions(long num);

int main(void)
{
    long num = get_long("Credit card number: ");
    int test = checksum(num);

    if (test == 0)
    {
        printf("INVALID.\n");
    } else {
        test = conditions(num);
        if (test == 1) {
                printf("Master\n");
        } else if (test == 2) {
                printf("Visa\n");
        } else if (test == 3) {
                printf("Amex\n");
        }
    }
}

int checksum(long num)
{
    // sum the double of every other digit sarting from the end
    // add with the non multiplied numbers
    // test the last digit
    long number = num;
    int test = 0;
    int double_sum = 0;
    int rest_sum = 0;
    int sum = 0;
    int digit = 0;
    num /= 10;

    while (num >= 1)
    {
        digit = num%10*2;
        if (digit > 9)
        {
            digit = digit/10 + digit%10;
        }
        double_sum += digit;
        num /= 100;
    }

    while (number >= 1)
    {
        rest_sum += number%10;
        number /= 100;
    }
    sum = double_sum + rest_sum;

    if (sum%10 == 0)
    {
        test = 1;
    }

    return test;
}

int conditions(long num)
{
    // test length
    // test starting digits
    int length = 0;
    int card = 0;
    long number=num;

    while (num>=1)
    {
        num /= 10;
        length++;
    }

    while (number >= 100)
    {
        number/=10;
    }

    if (length == 16 )
    {
        if (number == 51 || number == 52 || number == 53 || number == 54 || number == 55)
        {
            card = 1;
        }
    }

    if (length == 13 || length == 16)
    {
        if (number/10 == 4)
        {
            card = 2;
        }
    }

    if (length == 15)
    {
        if (number == 34 || number == 37)
        {
            card = 3;
        }
    }
    return card;
}

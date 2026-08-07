// Identify if valid for credit cards
#include <cs50.h>
#include <stdio.h>

int main(void)
{
    // Get the number from input
    long n;
    int digit = 0;
    long odd[20];
    long even[20];
    long evencp[20];
    n = get_long("Number: ");
    long m = n;
    // Get the digits of the number
    long tmp1 = n;
    while (tmp1 > 0)
    {
        digit++;
        tmp1 /= 10;
    }
    // Luhn’s Algorithm

    // Get every digit by 2 from second-to-last digit
    int d1 = 100;
    int d2 = 10;
    int tmp2 = 0;
    while (n > 0)
    {
        even[tmp2] = n % d1 / d2;
        n /= 100;
        tmp2++;
    }
    for (int i = 0; i < tmp2; i++)
    {
        evencp[i] = even[i];
    }

    // Get every digit by 2 from last digit
    int tmp3 = 0;
    while (m > 0)
    {
        odd[tmp3] = m % 10;
        m /= 100;
        tmp3++;
    }
    // Get summary
    int esum = 0;
    int osum = 0;
    for (int i = 0; i < tmp2; i++)
    {
        even[i] *= 2;
        if (even[i] > 9)
        {
            even[i] -= 9;
        }
        esum += even[i];
    }
    for (int j = 0; j < tmp3; j++)
    {
        osum += odd[j];
    }
    int sum = osum + esum;

    // Identify
    if (sum % 10 == 0)
    {
        if (digit == 15 && odd[7] == 3 && (evencp[6] == 4 || evencp[6] == 7))
        {
            printf("AMEX\n");
        }
        else if (digit == 16)
        {
            if (evencp[7] == 5 && odd[7] >= 1 && odd[7] <= 5)
            {
                printf("MASTERCARD\n");
            }
            else if (evencp[7] == 4)
            {
                printf("VISA\n");
            }
            else
            {
                printf("INVALID\n");
            }
        }
        else if (digit == 13)
        {
            if (odd[6] == 4)
            {
                printf("VISA\n");
            }
            else
            {
                printf("INVALID\n");
            }
        }
        else
        {
            printf("INVALID\n");
        }
    }
    else
    {
        printf("INVALID\n");
    }
}

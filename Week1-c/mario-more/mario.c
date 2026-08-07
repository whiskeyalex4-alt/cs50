// Get integer from user and print hashes as 2 pyramids

#include <stdio.h>
#include <cs50.h>

int main(void)
{
    // Get an integer from 1 to 8
    int n;
    do
    {
        n = get_int("Height: ");
    }
    while (n < 1 || n > 8);

    // print hashes

    // General times for print hashes
    for (int i = 0; i < n; i++)
    {
        // print spaces
        for (int spc = 0; spc < (n - i - 1); spc++)
        {
            printf(" ");
        }

        // print hashes firstly
        for (int hsh1 = 0; hsh1 < i + 1; hsh1++)
        {
            printf("#");
        }

        // print space in the middle
        printf("  ");

        // print hashes secondly
        for (int hsh2 = 0; hsh2 < i + 1; hsh2++)
        {
            printf("#");
        }
        // Line feed
        printf("\n");
    }
}

#include <stdio.h>
#include <cs50.h>

int main(void)
{
    int n;
    do
    {
        n = get_int("Change owned: ");
    }
    while(n <= 0);

    int v = 4;
    int num = 0;
    int arr[] = {25, 10, 5, 1};
    for(int i = 0; i < v; i++)
    {
        num += n / arr[i];
        n = n % arr[i];
    }

    printf("%i\n ", num);
}
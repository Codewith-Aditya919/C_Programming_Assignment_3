#include <stdio.h>
#include <math.h>

int isArmstrong(int n)
{
    int temp = n, rem, sum = 0, digits = 0;

    int t = n;

    while (t > 0)
    {
        digits++;
        t = t / 10;
    }

    while (temp > 0)
    {
        rem = temp % 10;
        sum = sum + (int)pow(rem, digits);
        temp = temp / 10;
    }

    return (sum == n);
}

int main()
{
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    if (isArmstrong(n))
        printf("Armstrong number");
    else
        printf("Not an Armstrong number");

    return 0;
}
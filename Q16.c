#include <stdio.h>

int isPalindrome(int n)
{
    int original, rem, reverse = 0;

    original = n;

    while (n > 0)
    {
        rem = n % 10;
        reverse = reverse * 10 + rem;
        n = n / 10;
    }

    if (original == reverse)
        return 1;
    else
        return 0;
}

int main()
{
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    if (isPalindrome(n))
        printf("Palindrome number");
    else
        printf("Not a palindrome number");

    return 0;
}
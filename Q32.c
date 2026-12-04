#include <stdio.h>
int main()
{
    char str[100], temp;
    int i, len = 0;
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    // Find the length of the string
    for(i = 0; str[i] != '\0'; i++)
    {
        len++;
    }
    // Reverse the string
    for(i = 0; i < len / 2; i++)
    {
        temp = str[i];
        str[i] = str[len - i - 1];
        str[len - i - 1] = temp;
    }
    printf("Reversed string = %s", str);
    return 0;
}

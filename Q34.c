#include <stdio.h>
int main()
{
    char str[100], ch;
    int i, found = 0;

    printf("Enter a string: ");
    gets(str);

    printf("Enter a character to search: ");
    scanf("%c", &ch);

    for(i = 0; str[i] != '\0'; i++)
    {
        if(str[i] == ch)
        {
            found = 1;
            break;
        }
    }

    if(found == 1)
        printf("Character is present in the string.");
    else
        printf("Character is not present in the string.");

    return 0;
}
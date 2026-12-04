#include <stdio.h>

int main()
{
    char str[100];
    int i, characters = 0, words = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    for(i = 0; str[i] != '\0'; i++)
    {
        if(str[i] != '\n')
            characters++;

        if(str[i] != ' ' && str[i] != '\n' &&
           (i == 0 || str[i-1] == ' ' || str[i-1] == '\n'))
        {
            words++;
        }
    }

    printf("Total characters = %d\n", characters);
    printf("Total words = %d\n", words);

    return 0;
}
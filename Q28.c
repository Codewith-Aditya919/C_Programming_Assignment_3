#include <stdio.h>
int stringLength(char str[])
{
    int i = 0;
    while (str[i] != '\0')
    {
        i++;
    }
    return i;
}
int main()
{
    char str[100];
    int length;
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    length = stringLength(str);
    printf("Length of the string = %d", length);
    return 0;
}

#include <stdio.h>
int main()
{
    char str1[100], str2[50];
    int i, j;
    printf("Enter first string: ");
    fgets(str1, sizeof(str1), stdin);
    printf("Enter second string: ");
    fgets(str2, sizeof(str2), stdin);
    // Find the end of first string
    for(i = 0; str1[i] != '\0'; i++);
    // Add second string to first string
    for(j = 0; str2[j] != '\0'; j++)
    {
        str1[i] = str2[j];
        i++;
    }
    // Add null character at the end
    str1[i] = '\0';
    printf("Concatenated string = %s", str1);
    return 0;
}

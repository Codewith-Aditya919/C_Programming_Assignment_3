#include <stdio.h>
// Function declaration
void checkVowel();
int main()
{
    checkVowel();  // Function call
    return 0;
}
// Function definition
void checkVowel()
{
    char ch;
    printf("Enter a character: ");
    scanf(" %c", &ch);
    if(ch == 'a' || ch == 'e' || ch == 'i' ||
       ch == 'o' || ch == 'u' ||
       ch == 'A' || ch == 'E' || ch == 'I' ||
       ch == 'O' || ch == 'U')
    {
        printf("%c is a Vowel", ch);
    }
    else
    {
        printf("%c is not a Vowel", ch);
    }
}

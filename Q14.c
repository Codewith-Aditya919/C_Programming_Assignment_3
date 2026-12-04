#include <stdio.h>

int main()
{
    int a[100], n, key, count = 0;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements: ");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Enter the element to search: ");
    scanf("%d", &key);

    for (int i = 0; i < n; i++)
    {
        if (a[i] == key)
        {
            count++;
        }
    }

    printf("Occurrence of %d = %d\n", key, count);

    return 0;
}
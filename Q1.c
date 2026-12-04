#include <stdio.h>

int main()
{
    int a[100], n, i, max1, max2;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter %d numbers:\n", n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    max1 = a[0];
    max2 = a[1];

    if (max2 > max1)
    {
        int temp = max1;
        max1 = max2;
        max2 = temp;
    }

    for (i = 2; i < n; i++)
    {
        if (a[i] > max1)
        {
            max2 = max1;
            max1 = a[i];
        }
        else if (a[i] > max2)
        {
            max2 = a[i];
        }
    }

    printf("Maximum = %d\n", max1);
    printf("Second Maximum = %d\n", max2);

    return 0;
}
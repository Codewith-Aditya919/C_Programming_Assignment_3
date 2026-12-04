#include<stdio.h>
int main()
{
    int a[10],b[10],temp;
    printf("Enter 10 elements of first array:\n");
    for(int i=0;i<10;i++)
    {
        scanf("%d",&a[i]);
    }
    printf("Enter 10 elements of second array:\n");
    for(int i=0;i<10;i++)
    {
        scanf("%d",&b[i]);
    }
    for(int i=0;i<10;i++)
    {
        temp=a[i];
        a[i]=b[i];
        b[i]=temp;
    }
    printf("Arrays after swapping:\n");
    printf("Array A: ");
    for(int i=0;i<10;i++)
    {
        printf("%d ",a[i]);
    }
    printf("\nArray B: ");
    for(int i=0;i<10;i++)
    {
        printf("%d ",b[i]);
    }
    printf("\n");

}
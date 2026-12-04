#include<stdio.h>
int main()
{
 {
    int a[10],b[10],c[10];
    printf("Enter 10 elements of array A: ");
    for(int i=0;i<10;i++)
    {
        scanf("%d",&a[i]);
    }
    printf("Enter 10 elements of array B: ");
    for(int i=0;i<10;i++)
    {
        scanf("%d",&b[i]);
    }
    printf("Sum of arrays A and B: ");
    for(int i=0;i<10;i++)
    {
        c[i] = a[i] + b[i];
        printf("%d ",c[i]);
    }
    printf("\n");
 }   
 return 0;
}
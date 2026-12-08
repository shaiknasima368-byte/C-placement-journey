/*1. Write a program to take an input array of ‘n’ numbers and find out the sum of all the elements, product
of all the elements and mean of the array.*/
#include<stdio.h>
int main()
{
    int sum=0,product=1,size;
    float mean;
    printf("Enter size of array:");
    scanf("%d",&size);
    int a[size];
    printf("Enter array elements:\n");
    for(int i=0;i<size;i++)
    {
        printf("Enter a[%d]:",i);
        scanf("%d",&a[i]);
    }
    for(int i=0;i<size;i++)
    {
        sum=sum+a[i];
        product=product*a[i];
    }
    mean=(float)sum/size;
    printf("Sum: %d\n", sum);
    printf("Product: %d\n", product);
    printf("Mean: %f\n", mean);
    return 0;
}
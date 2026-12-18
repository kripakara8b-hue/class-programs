#include<stdio.h>
int array(int number);
int main()
{
    int x,number;
    x=array(number);
    return 0;
}
int array(int number)
{
    int arr[5];
    int i;
    printf("\nEnter the array elements:\n");
    for(i=0;i<5;i++)
        {
            scanf("%d",&arr[i]);
        }
    printf("\n The array elements are:");
    for(i=0;i<5;i++)
        {
            printf("%d\t",arr[i]);
        }
}

#include<stdio.h>
int bubblesort(int numbers);
int main()
{
    int x,numbers;
    x=bubblesort(numbers);
    return 0;
}
int bubblesort(int numbers)
{
    int a[50],n,i,j,temp;
    printf("Enter the number of elements in the list:\n");
    scanf("%d",&n);
    printf("Enter %d elements\n",n);
    for(i=0;i<n;i++)
        {
            scanf("%d",&a[i]);
        }
    printf("The entered elements are:\n");
    for(i=0;i<n;i++)
        {
            printf("%d\t",a[i]);
        }
    printf("\n ***** Sorting *****\n");
    for(i=0;i<n-1;i++)
        {
            for(j=0;j<n-i-1;j++)
                {
                    if( a[j]>a[j+1])
                    {
                        temp=a[j];
                        a[j]=a[j+1];
                        a[j+1]=temp;
                    }
                }
        }
    printf("The sorted elements are\n");
    for(i=0;i<n;i++)
        {
            printf("%d\t",a[i]);
        }
}

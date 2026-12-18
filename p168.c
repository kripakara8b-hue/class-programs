#include<stdio.h>
int selectionesort(int numbers);
int main()
{
    int x,numbers;
    x=selectionsort(numbers);
    return 0;
}
int selectionsort(int numbers)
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
    for(i=0;i<n;i++)
        {
            for(j=i+1;j<n;j++)
                {
                    if( a[i]>a[j])
                    {
                        temp=a[i];
                        a[i]=a[j];
                        a[j]=temp;
                    }
                }
        }
    printf("The sorted elements are\n");
    for(i=0;i<n;i++)
        {
            printf("%d\t",a[i]);
        }
}

#include<stdio.h>
int linearsearch(int numbers);
int main()
{
    int a,numbers;
    a=linearsearch(numbers);
    return 0;
}
int linearsearch(int numbers)
{
    int a[200],n,i,key,flag=0;
    printf("Enter the number of elements\n");
    scanf("%d",&n);
    printf("Enter the %d elements",n);
    for(i=0;i<n,i++)
        {
         scanf("%d",&a[i]);
        }
        printf("Enter the element to be searched\n");
        scanf("%d",&key);
         for(i=0;i<n;i++)
             {
                 if(key == a[i])
                 {
                     flag=1;
                     break;
                 }
             }
        if(flag == 1)
        {
            printf("Element %d found at position %d\n",key,i+1);
        }
        else
        {
            printf("Element %d not found\n",key);
        }
         
}

#include<stdio.h>
int natural(int num);
int main()
{
    int x,num;
    x=natural(num);
    return 0;
}
int natural(int num)
{
    int a[50],n,i;
    printf("Enter the number of elements:\n");
    scanf("%d",&n);
    printf("The first %d natural numbers are:\n",n);
    for(i=0;i<n;i++)
        {
            a[i]=i+1;
            printf("a[%d]=%d\n",i,a[i]);
        }
}

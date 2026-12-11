#include<stdio.h>
void pattern();
int main()
{
    pattern();
    return 0;
}
void pattern()
{
    int n,i,j;
    printf("Enter the number of rows:");
    scanf("%d",&n);
    for(i=n;i>=1;i--)
        {
            for(j=1;j<=i;j++)
                {
                    printf("%d\t",i);
                }
            printf("\n");
        }
}

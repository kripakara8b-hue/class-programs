#include<stdio.h>
void pattern();
int main()
{
    pattern();
    return 0;
}
void pattern()
{
    int n,i,j,num1;
    printf("Enter the number of rows:");
    scanf("%d",&n);
    for(i=1;i<=n;i++)
        {
            for(j=1;j<=i;j++)
                {
                    printf("%d\t",num1);
                    num1++;
                }
            printf("\n");
        }
}

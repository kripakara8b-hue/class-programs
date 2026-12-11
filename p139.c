#include<stdio.h>
void pattern();
int main()
{
    pattern();
    return 0;
}
void pattern()
{
    int i=1,n,fact=1;
    printf("Enter the number:\n");
    scanf("%d",&n);
    for(i=0;i<n;i++)
        {
            fact=fact*i;
        }
    printf("Factorial is=%d",&fact);
}

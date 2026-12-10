#include<stdio.h>
void number(int num);
int main()
{
    int num;
    printf("Enter the number\n:");
    scanf("%d",&num);
    number(num);
    return 0;
}
void number(int num)
{
    if(num>0)
    {
        printf("Positive number");
    }
    else
    {
        printf("Negative number");
    }
}

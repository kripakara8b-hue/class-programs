#include<stdio.h>
void number(int num);
int main()
{
    int num;
    printf("Enter the number:\n");
    scanf("%d",&num);
    number(num);
    return 0;
}
void number(int num)
{
    if(num%2 == 0)
    {
        printf("Even number");
    }
    else
    {
        printf("Odd number");
    }
}

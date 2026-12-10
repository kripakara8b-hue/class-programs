#include<stdio.h>
void votingeligibility(int age);
int main()
{
    int age;
    printf("Enter the age:");
    scanf("%d",&age);
    votingeligibility(age);
    return 0;
}
void votingeligibility(int age)
{
    if(age>18)
    {
        printf("Eligible for voting");
    }
    else
    {
        printf("Not eligible");
    }
}

#include<stdio.h>
int reverse(int x,int y);
int main()
{
    int x,y,r;
    r=reverse(x,y);
}
int reverse(int x, int y)
{
    int num,temp;
    printf("Enter the number");
    scanf("%d",&num);
    printf("\n The reversed number is:");
    while(num!=0)
        {
            temp=num%10;
            printf("%d",temp);
            num=num/10;
        }
}

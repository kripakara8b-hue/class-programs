#include<stdio.h>
void bmi(int weight,int hieght);
int main()
{
    int weight,hieght;
    printf("Enter the weight:");
    scanf("%d",&weight);
    printf("Enter the hieght:");
    scanf("d",&hieght);
    bmi(weight,hieght);
    return 0;
}
void bmi(int weight,int hieght)
{
    int massindex;
    massindex=weight/(hieght)*(hieght);
    printf("Body mass index is:%d",massindex);
}

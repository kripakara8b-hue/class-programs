#include<stdio.h>
void marks();
int main()
{
    marks();
    return 0;
}
void marks()
{
    int marks[5]={90,85,70,65,75};
    int i;
    for(i=0;i<5;i++)
        {
            printf("Marks[%d]=%d\n",i,marks[i]);
        }
}

#include<stdio.h>
void longestjump(int J1, int J2,int J3);
int main()
{
    int jumps,J1,J2,J3;
    printf("Enter the jumps:\n");
    scanf("%d",&jumps);
    longestjump(J1,J2,J3);
    return 0;
}
void longestjump(int J1, int J2,int J3)
{
    int longest;
    longest=J1;
    if(J2>longest)
    {
        longest=J2;
    }
    if(J3>longest)
    {
        longest=J3;
    }
    printf("The longest jump is;%d",longest);
}

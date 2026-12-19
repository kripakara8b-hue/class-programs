#include<stdio.h>
int longest(int jumps);
void main()
{
    int x,jumps;
    x=longest(jumps);
}
int longest(int jumps)
{
 int J1,J2,J3,longest;
 printf("Enter the jumps:");
 scanf("%d%d%d",&J1,&J2,&J3);
 longest=J1;
 if(J2>longest)
 {
  longest=J2;
 }
 if(J3>longest)
 {
  longest=J3;
 }
 printf("The longest jump is:%d",longest);
}

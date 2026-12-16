#include<stdio.h>
void pattern();
void main()
{
    pattern();
}
void pattern()
{
   char i,j;
    for(i=65;i<=70;i++)
        {
         printf("\n");
        for(j=65;j<=i;j++)
         {
             printf("%c",j);
          }
        }
}
        

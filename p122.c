#include<stdio.h>
int (int ucase);
int main()
{ 
    char x,ucase;
    printf("Enter the character in uppercase:");
    scanf("%c",&ucase);
    x=lcase(ucase);
    printf("The character in lowercase is:%c",x);
    return 0;
}
void lcase(int ucase)
{
    char x;
   
    x = ucase + 32;
   
    return x;
}

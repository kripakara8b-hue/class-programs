#include<stdio.h>
void ASCIIvalue(int character);
int main()
{
    int x,character;
    ASCIIvalue(character);
    return 0;
}
void ASCIIvalue(int character)
{
    char ch;
    printf("\n Enter any character:");
    scanf("%c",&ch);
    printf("\nThe ASCII value of %c is:%d",ch,ch);
}

    

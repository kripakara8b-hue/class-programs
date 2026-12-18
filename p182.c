#include<stdio.h>
#include<string.h>
int reverse(int character);
int main()
{
    int x,character;
    x=reverse(character);
    return 0;
}

int reverse(int character)
{
    char str1[50],str2[50],str3[50];
    printf("Enter String1:\n");
    scanf("%s",str1);
    strrev(str1);
    printf("The Reversed string is=%s\n",str1);
    
}

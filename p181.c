#include<stdio.h>
#include<string.h>
int concatenate(int character);
int main()
{
    int x,character;
    x=concatenate(character);
    return 0;
}

int concatenate(int character)
{
    char str1[50],str2[50],str3[50];
    printf("Enter String1:\n");
    scanf("%s",str1);
    printf("Enter String 2:\n");
    scanf("%s",str2);
    strncat(str1,str2,5);
    printf("The concatenated string is=%s\n",str1);
    
}

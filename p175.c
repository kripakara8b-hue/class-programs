#include<stdio.h>
#include<string.h>
int compare(int character);
int main()
{
    int x,character;
    x=compare(character);
    return 0;
}

int compare(int character)
{
    char str1[50],str2[50];
    int k;
    printf("Enter string 1:\n");
    scanf("%s",str1);
    printf("Enter string 2:\n");
    scanf("%s",str2);
    k=strcmp(str1,str2);
    if(k ==0)
    {
        printf("Strings are same\n");
    }
    else
    {
        printf("Strings are different\n");
    }
}

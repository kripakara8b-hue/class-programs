#include<stdio.h>
#include<string.h>
int length(int character);
int main()
{
    int x,character;
    x=length(character);
    return 0;
}

int length(int character)
{
    char str1[50];
    int len;
    printf("Enter a string:\n");
    scanf("%s",str1);
    len=strlen(str1);
    printf("Length of string=%d\n",len);
}

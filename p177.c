#include<stdio.h>
#include<string.h>
int copy(int character);
int main()
{
    int x,character;
    x=copy(character);
    return 0;
}

int copy(int character)
{
    char str1[50],str2[50];
    printf("Enter String1:\n");
    scanf("%s",str1);
    strcpy(str2,str1);
    printf("Copied string is =%s\n",str2);
}

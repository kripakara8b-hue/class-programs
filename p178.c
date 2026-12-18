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
    int i=0;
    printf("Enter String1:\n");
    scanf("%s",str1);
    while(str1[i]!='\0')
        {
            str2[i]=str1[i];
            i++;
        }
    str2[i]='\0';
    printf("Original string is=%s\n",str1);
    printf("Copied string is=%s\n",str2);
    return 0;
}

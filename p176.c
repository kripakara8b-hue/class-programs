#include<stdio.h>
#include<string.h>
#include<stdlib.h>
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
    int len1,len2,i;
    printf("Enter string 1:\n");
    scanf("%s",str1);
    printf("Enter string 2:\n");
    scanf("%s",str2);
    len1=strlen(str1);
    len2=strlen(str2);
    printf("String 1=%d\n",len1);
    printf("String 2=%d\n",len2);
    if(len1 !=len2)
    {
        printf("Strings are different\n");
    }
    else
    {
        for(i=0;str1[i]!='\0';i++)
            {
                if(str1[i]!=str2[i])
                {
                    printf("Strings are different\n");
                    exit(0);
                }
            }
    }
}

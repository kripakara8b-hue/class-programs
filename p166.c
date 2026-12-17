#include<stdio.h>
int typechar(int number);
int main()
{
    int x,number;
    x=typechar(number);
    return 0;
}
int typechar(int number)
{
     char ch;
    printf("Enter an alphabet character: \n");
    scanf(" %c", &ch);
    switch (ch) 
    {
        case 'a':
        case 'A':
        case 'e':
        case 'E':
        case 'i':
        case 'I':
        case 'o':
        case 'O':
        case 'u':
        case 'U':
        printf("%c is a Vowel.\n", ch);
        break;
        default:
            printf("%c is a Consonant.\n", ch);
    }

}

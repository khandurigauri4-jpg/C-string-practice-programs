// checking the presence of a given character
#include<stdio.h>
int check(char s[] , char);
int main()
{
    char str[100];
    char ch;
    printf("enter a string\n");
    fgets(str , 100 , stdin);
    printf("enter the character to search\n");
    scanf("%c" , &ch);
    int r = check(str , ch);
    if(r == 1)
    printf("character present");
    else
    printf("character not present");
}
int check(char s[] , char c)
{
    int f;
    for(int i=0; s[i] != '\0' ; i++)
    {
        if(s[i] == c)
        {
            f = 1;
            break;
        }
    }
    if(f==1)
    return 1;
    else
    return 0;
}
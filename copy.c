// copy one string to another
#include<stdio.h>
#include<string.h>
void copy(char *s1 , char *s2)
{
    while(*s1 != '\0')
    {
        *s2 = *s1;
        s1++;
        s2++;
    }
    *s2 = '\0';
}
int main()
{
    char str[100];
    char ch;
    printf("enter a string\n");
    fgets(str , 100 , stdin);
    str[strcspn(str , "\n")] = 0;

    
    return 0;
}
// count vowels in a string
#include<stdio.h>
#include<string.h>
int count(char *s1)
{
    int c = 0;
    while(*s1 != '\0')
    {
        if(*s1 == 'a' || *s1 == 'e' || *s1 == 'i' || *s1 == 'o' || *s1 == 'u')
        c++;
        s1++;
    }
return c;
}
int main()
{
    char str[100];
    char ch;
    printf("enter a string\n");
    fgets(str , 100 , stdin);
    str[strcspn(str , "\n")] = 0;
int c1 = count(str);
printf("vowels = %d" , c1);
    
    return 0;
}
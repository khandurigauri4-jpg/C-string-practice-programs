// reverse a string
#include<stdio.h>
#include<string.h>
void reverse(char *s)
{
    char *start = s;
    char *end = s + (strlen(s))-1;
    while(start < end)
    {
        char temp = *start;
        *start = *end;
        *end = temp;
        end--;
        start++;
    }
    printf("reversed string is \n");
    puts(s);
}


int main()
{
    char str[100];
    char ch;
    printf("enter a string\n");
    fgets(str , 100 , stdin);
    str[strcspn(str , "\n")] = 0;
    reverse(str);
    
    return 0;
}
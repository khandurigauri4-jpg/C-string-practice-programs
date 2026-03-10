// find length of string using pointers
#include<stdio.h>
#include<string.h>
int length(char *p)
{
    int c = 0;
    while(*p != '\0')
    {
        c++;
        p++;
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
    
    int l = length(str);
    printf("length is = %d" , l);
    return 0;
}
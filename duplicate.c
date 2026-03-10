// remove duplicate characters from the string
#include<stdio.h>
#include<string.h>

int main()
{
    char str[100];
    char ch;
    printf("enter a string\n");
    fgets(str , 100 , stdin);
    str[strcspn(str , "\n")] = 0;
    int l = strlen(str);
    char word[100] , longest[100];
    int j = 0 , max = 0;
    for(int i =0; i<l ; i++)
    {
 for(int j = i+1; str[j] != '\0'; j++)
 {
     if(str[i] == str[j] && str[i] != ' ' && str[i] != '\n')
     {
         for(int k = j; str[k] != '\0' ; k++)
         {
             str[k] = str[k+1];
         }
         j--;
     }
 }
    }
    printf("new string is\n");
    puts(str);
    return 0;
}
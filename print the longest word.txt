// print the longest word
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
        char ch = str[i];
        if(ch == ' ' || ch == '\n')
        {
            word[j] = '\0';
            if(strlen(word) > max)
            {
                max = strlen(word);
                strcpy(longest , word);
                
            }
            j=0;
        }
        else
        {
            word[j] = ch;
            j++;
        }
    }
    word[j] = '\0';
    if(strlen(word) > max)
    {
        max = strlen(word);
        strcpy(longest , word);
    }
    printf("longest word = %s" , longest);
    return 0;
}
// sort string characters in ascending order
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
    
    int j=0;
    int temp = 1;
    
    for(int i =0; str[i] != '\0' ; i++)
    {
      for(int j = i+1; str[j] != '\0'; j++)
      {
          if(str[j] < str[i])
          {
              char temp = str[i];
              str[i] = str[j];
              str[j] = temp;
          }
      }
    }
    printf("new string is = \n");
    puts(str);
    return 0;
}
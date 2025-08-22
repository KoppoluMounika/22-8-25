#include <string.h>
#include <stdio.h>

int main()
{
    char str[30];
    printf("enter your string:");
    fgets(str,sizeof(str),stdin);
    str[strcspn(str,"\n")]=0;
    int n=strlen(str);
    int start=0;
    int end=n-1;
    int ispalindrome=1;
    while(start<end){
        if(str[start]!=str[end]){
            ispalindrome=0;
            break;
        }
        start++;
        end--;
    }
    
    if(ispalindrome){
        printf("the string is palindrome");
    }
    else{
        printf("the string is not palindrome");
    }
}
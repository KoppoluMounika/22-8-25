#include <string.h>
#include <stdio.h>

int main()
{
    char str[30];
    printf("enter your string:");
    fgets(str,sizeof(str),stdin);
    str[strcspn(str,"\n")]=0;
    int n=strlen(str);
    char c;
    printf("enter searching character:");
    scanf(" %c",&c);
    for(int i=n-1;i>=0;i--){
        if(str[i]==c){
            printf("%d",i);
            break;
        }
    }
}
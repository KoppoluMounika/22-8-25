#include <string.h>
#include <stdio.h>

int main()
{
    char str[30];
    printf("enter your string:");
    fgets(str,sizeof(str),stdin);
    str[strcspn(str,"\n")]=0;
    int n=strlen(str);
    char r;
    printf("enter replace character:");
    scanf(" %c",&r);
    char insert;
    printf("enter insert character:");
    scanf(" %c",&insert);
    for(int i=0;i<n;i++){
        if(str[i]==r){
            str[i]=insert;
        }
        
    }
    for(int i=0;i<n;i++){
        printf("%c",str[i]);
    }
}
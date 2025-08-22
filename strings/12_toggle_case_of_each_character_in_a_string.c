#include <string.h>
#include <stdio.h>

int main()
{
    char str[30];
    printf("enter your string:");
    fgets(str,sizeof(str),stdin);
    str[strcspn(str,"\n")]=0;
    int n=strlen(str);
    for(int i=0;i<n;i++){
        if(str[i]>='a' && str[i]<='z'){
            str[i]=str[i]-32;
        }
        else{
            str[i]=str[i]+32;
        }
    }
    for(int i=0;i<n;i++){
        printf("%c",str[i]);
    }
}
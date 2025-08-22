#include <string.h>
#include <stdio.h>

int main()
{
    char str[30];
    printf("enter your string:");
    fgets(str,sizeof(str),stdin);
    str[strcspn(str,"\n")]=0;
    int n=strlen(str);
    char f,r;
    printf("enter replace and insert character:");
    scanf(" %c %c",&f,&r);
    for(int i=0;i<n;i++){
        if(str[i]==f){
            str[i]=r;
            break;
        }
    }
    for(int i=0;i<n;i++){
        printf("%c",str[i]);
    }
}
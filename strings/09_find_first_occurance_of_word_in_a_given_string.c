#include <string.h>
#include <stdio.h>

int main()
{
    char str[30];
    printf("enter your string:");
    fgets(str,sizeof(str),stdin);
    str[strcspn(str,"\n")]=0;
    int n=strlen(str);
    char substr[20];
    printf("enter your substring:");
    fgets(substr,sizeof(substr),stdin);
    substr[strcspn(substr,"\n")]=0;
    int s=strlen(substr);
    
    for(int i=0;i<n;i++){
        int count=0;
        for(int j=0;j<s;j++){
            if(str[i+j]==substr[j]){
                count++;
            }
        }
        if(count==s){
            printf("%d",i+1);
        }
    }
    
}
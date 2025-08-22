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
        if(str[i]=='\0'){
            continue;
        }
        int count=1;
        for(int j=i+1;j<n;j++){
            if(str[i]==str[j]){
                count++;
                str[j]='\0';
            }
        }
        if(count==1){
            printf("%c ",str[i]);
        }
        
    }
    
}
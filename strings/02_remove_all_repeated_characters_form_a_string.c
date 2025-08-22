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
        for(int j=i+1;j<n;){
            if(str[i]==str[j]){
                for(int k=j;k<n-1;k++){
                    str[k]=str[k+1];
                }
                n--;
            }
            else{
                j++;
            }
        }
    }
    for(int i=0;i<n;i++){
        printf("%c",str[i]);
    }
}
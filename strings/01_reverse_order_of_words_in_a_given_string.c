#include <string.h>
#include <stdio.h>

int main()
{
    char str[30];
    printf("enter your string:");
    fgets(str,sizeof(str),stdin);
    str[strcspn(str,"\n")]=0;
    int n=strlen(str);
    for(int i=0;i<n/2;i++){
        char temp=str[i];
        str[i]=str[n-i-1];
        str[n-i-1]=temp;
    }
    int start=0,end;
    for(int i=0;i<=n;i++){
        if(str[i]==' ' || str[i]=='\0'){
            end=i-1;
            while(start<end){
                char temp=str[start];
                str[start]=str[end];
                str[end]=temp;
                start++;
                end--;
            }
            start=i+1;
        }
    }
    for(int i=0;i<n;i++){
        printf("%c",str[i]);
    }    
    

    return 0;
}
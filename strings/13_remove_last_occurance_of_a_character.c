#include <stdio.h>
#include <string.h>

int main()
{
    char str[20];
    printf("enter a string:");
    fgets(str,sizeof(str),stdin);
    str[strcspn(str,"\n")]=0;
    
    char c;
    printf("eneter removing character:");
    scanf(" %c",&c);
    
    int l=strlen(str);
    int count=0;
    int c1=0;
    for(int i=l-1;i>=0;i--){
        if(str[i]==c){
            count=i;
            break;
        }
    }
    for(int i=0;i<l;i++){
        if(i<count || i>count){
            str[c1++]=str[i];
        }
    }
    str[c1] = '\0';
    printf("%s",str);

    return 0;
}

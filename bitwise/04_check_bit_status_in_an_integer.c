#include <stdio.h>
void checklsb(int num){
    if(num&1){
        printf("lsb is set\n");
    }
    else{
        printf("lsb is not set\n");
    }
}
void checkmsb(int num){
    int m=1<<(31);
    if(num&m){
        printf("msb is set\n");
    }
    else{
        printf("msb is not set\n");
    }
}
void checkbit(int num,int n){
    
    if(num&1<<n){
        printf("bit position is set\n");
    }
    else{
        printf("bit position is not set\n");
    }
}

int main()
{
    int num,n;
    printf("enter number:");
    scanf("%d",&num);
    printf("enter bit position:");
    scanf("%d",&n);
    
    checklsb(num);
    checkmsb(num);
    checkbit(num,n);

    return 0;
}

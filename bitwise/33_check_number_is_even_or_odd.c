/* check wether the number is even or odd*/
#include <stdio.h>

int main()
{
    int n;                                  //input variable n
    printf("enter a number:");
    scanf("%d",&n);
    if((n&1)==0){                           //if condition true it is even number
        printf("the number is even number");
    }
    else{                                   //if condition false it is odd number
        printf("the number is odd number");
    }
    return 0;
}

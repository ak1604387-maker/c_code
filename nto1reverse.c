//draw a flowchart take a number from and print to n to 1. (reverse)
#include<stdio.h>
int main(){
    int n;
    printf("enter your number=");
    scanf("%d",&n);
    while (n>=1)
    {
        printf("%d",n);
        n--;
    }
    return 0;
    
}
//Draw a flowchart take a number from user and find printf 1 to n .
#include<stdio.h>
int main(){
    int i = 1;
    int n;
    printf("enter your number=");
    scanf("%d",&n);
    while (i<=n)
    {
        printf("%d",i);
      i++;
    }
    
    return 0;
}
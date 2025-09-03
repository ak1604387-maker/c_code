//write a number from user and find factorial of that number.
#include<stdio.h>
int main(){
    int f=1;
    int i=1;
    int n;
    printf("enter your number=");
    scanf("%d",&n);
    while (i<=n)
    {
        f=i*f;
        i++;
    }
    printf("%d",f);
    return 0;
    
}
//Draw a flowchart take a number from and user and print sum of all number.
#include<stdio.h>
int main(){
    int i =1;
    int n;
    printf("ernter your numbr=");
    scanf("%d",&n);
    int sum=0;
    while (i<=n)
    {
        
        sum=i+sum;
        i++;
    }
    printf("%d",sum);
    return 0;

    
}
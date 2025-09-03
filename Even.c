//draw a flowchart of even no.
#include<stdio.h>
int main(){
    int a;
    printf("Enter your number=");
    scanf("%d",&a);
    if(a%2==0){
        printf("number is even");
    }
    else{
        printf("number is not even");
    }
    return 0;
}
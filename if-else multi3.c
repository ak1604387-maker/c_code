//write a c program to check wharther a given integer is a multiple of 3 using if-else statements.
#include<stdio.h>
int main(){
    int a;
    printf("enter your number");
    scanf("%d",&a);
    if(a%3==0){
        printf("a is multiple of 3 number");
    }
    else{
        printf("a is not multiple of 3 number");
    }
    return 0;
}
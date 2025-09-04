//write a c program logical and operation on two integers using the || coperator.

#include<stdio.h>
int main(){
    int a;
    printf("Enter your 1st number =");
    scanf("%d",&a);
    int b;
    printf("Enter your 2nd number =");
    scanf("%d",&b);
    if(a%2==0 || b%2==0){
        printf("Both number are divisible ");
    }
    else{
        printf("Bhot number are not divisible");
    }
    return 0;
}
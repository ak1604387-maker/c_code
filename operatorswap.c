//write a c program to swap two integers without using a third variable uing arithmetic operators.
#include<stdio.h>
int  main(){
    int a;
    printf("Enter your 1st number=");
    scanf("%d",&a);
    int b;
    printf("Enter your 2nd number=");
    scanf("%d",&b);
    printf("Before swap = a-%d  b-%d",a,b);
    a=a+b;
    b=a-b;
    a=a-b;
    printf("\n");
    printf("After swap = a-%d  b-%d",a,b);
    return 0;
}
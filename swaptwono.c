//write a program to declare two variable of type int and swap their value.
#include<stdio.h>
int main(){
    int a;
    printf("enter your 1st number=");
    scanf("%d",&a);
    int b;
    printf("enter your 2nd number=");
    scanf("%d",&b);
    int c;
    printf("Before swap = %d %d",a,b);
    printf("\n");
    c=a;
    a=b;
    b=c;
    printf("After swap = %d %d",a,b);
    return 0;
}
//write a c program to declare two variable of type float and their product.
#include<stdio.h>
int main(){
    float a;
    printf("enter your 1st number=");
    scanf("%f",&a);
    float b;
    printf("enter your 2nd number=");
    scanf("%f",&b);
    float product=a*b;
    printf("%f",product);
    return 0;
}
//write a c program to perform increment operation on an intergers using the ++opertor
#include<stdio.h>
int main(){
    int a;
    printf("enter yourt 1st number=");
    scanf("%d",&a);
    int b;
    printf("enter your 2nd number=");
    scanf("%d",&b);
    int increament = ++a * ++b;
    printf("%d",increament);
    return 0;
}
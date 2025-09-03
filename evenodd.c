// write c program to declare a variable of type int and check wheather it is even or odd.
#include<stdio.h>
int main(){
    int a;
    printf("enter your number=");
    scanf("%d",&a);
    if(a%2==0){
        printf("a is even number");
    }
    else{
        printf("a is not even number");
    }
    return 0;
}
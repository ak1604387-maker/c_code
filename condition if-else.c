// write a c program to check wheather  a given integer is even or odd using if-else statement.
#include<stdio.h>
    int main(){
        int a;
        printf("Enter your number =");
        scanf("%d",&a);
        if(a%2==0){
            printf("a is even number");
        }
        else{
            printf("a is odd number");
        }
        return 0;
    }


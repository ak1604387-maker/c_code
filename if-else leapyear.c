//write a c program to check wheather a given year is a leap year ot not using if - esle statements.
#include<stdio.h>
int main(){
    int a ;
    printf("check your leap year =");
    scanf("%d",&a);
    if(a%4==0){
        printf("a is leap year ");
    }
    else if(a%100==0){
        printf("a is not leap year");
    }
    else if(a%400==0){
        printf("a is leap year");
    }
    else{
        printf("a is not leap year");
    }
    return 0;
}
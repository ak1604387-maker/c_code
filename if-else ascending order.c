//write  a c program to short three integer in asceending order using if-else statements.
#include<stdio.h>
int main(){
    int a;
    printf("Enter your 1st number = ");
    scanf("%d",&a);
    int b;
    printf("Enter your 2nd number =");
    scanf("%d",&b);
    int c;
    printf("Enter your 3rd number =");
    scanf("%d",&c);
    if(a<b && b<c){
        printf("number is ascending");
    }
    else{
        printf("number is not ascending");
    }
    return 0;

}
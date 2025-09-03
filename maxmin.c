//Draw a flowchart of two number and check that number maximum or minimum.
#include<stdio.h>
int main(){
    int a;
    printf("Enter your 1st number=");
    scanf("%d",&a);
    int b;
    printf("Enter your 2nd number=");
    scanf("%d",&b);
    if(a>=b){
        printf("a is max");
    }
    else{
        printf("b is min");
    }
    return 0;
}
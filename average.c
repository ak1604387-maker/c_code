//Draw a flowchart of calculating the average of three numbre.
#include<stdio.h>
int main(){
    int a;
    printf("enter your 1st number=");
    scanf("%d",&a);
    int b;
    printf("enter your 2nd number=");
    scanf("%d",&b);
    int c;
    printf("enter your 3rd number=");
    scanf("%d",&c);
    int average=(a+b+c)/3;
    printf("%d",average);
    return 0;

}
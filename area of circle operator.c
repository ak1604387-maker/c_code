//writre a c program to find the area of a circle using the * and / operator.
#include<stdio.h>
int main(){
    float r;
    printf("Enter your number=");
    scanf("%d",&r);
    float area = (3.14 * r*r)/100;
    printf("%d",area);
    return 0;
}
//write a c program to declare a variable of type double and round it of the nearest interger (type cast).
#include<stdio.h>
int main(){
    float a;
    printf("enter your deciaml number=");
    scanf("%f",&a);
    int c=(int)a;
    printf("%d",c);
    return 0;

}
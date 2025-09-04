//write a c program to perfrom decreament operation an integer suing the -- operatar.
#include<stdio.h>
int main(){
    int a;
    printf("enter the 1st number=");
    scanf("%d",&a);
    int b;
    printf("enter the 2nd number=");
    scanf("%d",&b);
    int decreament = a-- + b--;
    printf("%d",decreament);
    return 0;
}
//write a c program to declare a variable of type char and convert it to uppercase.
#include<stdio.h>
int main(){
    char a;
    printf("Enter your character=");
    scanf("%c",&a);
    char d = (a-32);
    printf("%c",d);
    return 0;
}
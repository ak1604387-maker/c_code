//Draw a flowchart and check that number is divisible by 5 or 11.
#include<stdio.h>
int main(){
    int a;
    printf("Eneter your numnber=");
    scanf("%d",&a);
    if(a%5==0 && a%11==0){
        printf("5 or 11 number is divisible");
    }
    else{
        printf("5 or 11 number is not divisible");
    }
    return 0;
}
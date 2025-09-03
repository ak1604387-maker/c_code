//Draw a flowchart of odd or not odd no.
#include<stdio.h>
int main(){
    int a;
    printf("Enter your numnber=");
    scanf("%d",&a);
    if(a%2!=0){
        printf("number is odd");
    }
    else{
        printf("number is not odd");
    }
    return 0;
}

//Draw a flowchart of election where you have to check you can vote or not.
#include<stdio.h>
int main(){
    int age;
    printf("Enter your age number=");
    scanf("%d",&age);
    if(age>=18){
        printf("Eligibile for vote");
    }
    else{
        printf("not eligibe for vote");
    }
    return 0;
}
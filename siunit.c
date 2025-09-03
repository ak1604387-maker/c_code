//Draw a flowchart of find the s.i unit.
#include<stdio.h>
int main(){
    float p;
    printf("enter your 1st number=");
    scanf("%f",&p);
    float r;
    printf("enter your 2nd number=");
    scanf("%f",&r);
    float t;
    printf("enter your 3rd number=");
    scanf("%f",&t);
    float si = (p*r*t)/100;
    printf("%d",si);
    return 0;
}
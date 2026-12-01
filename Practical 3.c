#include <stdio.h>
void main() {
    float a,b,c,d,e;
    printf("Enter marks of first subject: ");
    scanf("%f", &a);
    printf("Enter marks of second subject: ");
    scanf("%f", &b);
    printf("Enter marks of third subject: ");
    scanf("%f", &c);
    printf("Enter marks of fourth subject: ");
    scanf("%f", &d);
    printf("Enter marks of fifth subject: ");
    scanf("%f", &e);
    //scanf("%f %f %f %f %f", &a, &b, &c, &d, &e);
    
    
    float average = (a+b+c+d+e)/5.0;
    printf("Average of five subjects is  marks is: %.2f", average);
    
}    

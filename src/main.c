#include <stdio.h>


int main(){

    const double PI = 3.14159;
    double radius;

    printf("Enter the Radius Of The Circle : ");
    scanf_s("%lf",&radius);
    
    double circumference = radius * 2 * PI;

    printf("The Circumference of the Circle With Radius %.2lf is %.2lf",radius,circumference);
    
    return 0;
}
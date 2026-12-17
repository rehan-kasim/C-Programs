#include <stdio.h>


int main(){

    int age;

    printf("Enter Your age : ");
    scanf("%i",&age);

    (age > 18) ? printf("Welcome") : printf("You cannot signin");
    
    return 0;
}
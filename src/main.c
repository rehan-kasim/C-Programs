#include <stdio.h>


int main(){

    int age;

    printf("Enter Your age : ");
    scanf("%i",&age);

    if (age < 18){
        printf("You cannot sign in soory");
    } else{
        printf("Welcome");
    }
    
    return 0;
}
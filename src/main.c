#include <stdio.h>


int main(){

    int age;
    char name[25];

    printf("Enter Your Name (max 25 char) : ");
    scanf("%s", &name);
    
    printf("Enter Your Age : ");
    scanf("%d", &age);

    printf("Your Name is %s and", name);
    printf("You Are %d Year Old" , age);

    
    return 0;
}
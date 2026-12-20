#include <ctype.h>
#include <stdio.h>

int main(){

    float temp;
    char unit;

    printf("Enter The Unit of the Temperature (F or C) : ");
    scanf("%c",&unit);

    unit = toupper(unit);

    if (unit == 'C') {
        printf("\nEnter The Temperature in Celcius : ");
        scanf("%f",&temp); 

        temp = (temp * 9 / 5) + 32;

        printf("%.1f",temp);
    } 
    else if (unit == 'F') {
        printf("\nEnter The Temperature in Farenite : ");
        scanf("%f",&temp);

        temp = (temp - 32) * 5 / 9;
        printf("%.1f",temp);
    } else {
       printf("Type C or F") ;
    }
    
    return 0;
}
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    srand(time(0));
    int ComputerNumber = (rand() % 1000) + 1;
    int Guess = 0;

    while (Guess != ComputerNumber) {
        printf("Enter Your Guess Between 1 - 1000 : ");
        scanf("%i",&Guess);

        if (Guess > ComputerNumber) {
            printf("Too High\n");
        }
        else if (Guess < ComputerNumber) {
            printf("Too Low\n");
        }
        else {
            printf("You Won, The Number was %i\n", ComputerNumber);
        }
    }

    return 0;
}
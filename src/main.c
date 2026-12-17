#include <stdio.h>


int main(){

    int num = 0;

    do{
        printf("%d",num);
        num++;
    }
    while(num > 10);
    printf("Timer finished");
    
    return 0;
}
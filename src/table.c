#include <stdio.h>


int main(){

    double num;
    double times = 1;

    printf("Enter which Multiplication Table You want : ");
    scanf("%lf",&num);

    for (int i = 0; i < 10; i++){
        double answer = times * num;
        printf("%.0lf X %0.lf = %0.lf\n",num, times, answer);
        times++;
    }
    
    return 0;
}
#include <stdio.h>
#include <math.h>

int main(){
    double x, epsilon, sum = 0;
    int n = 0;
    printf("type X in radian: \n");
    scanf("%lf", &x);
    printf("type epsilon: \n");
    scanf("%lf",&epsilon);
    double temp = x, sin_true = sin(x);
    while (fabs(temp) >= epsilon){
        sum += temp;
        n++;
        temp *= (-x * x) / ((2 * n) * (2 * n + 1));
    }
    sum += temp;
    double difference = fabs(sum - sin_true);
    printf("sin(%.4f) by taylorsiries: %.10f\n", x, sum);
    printf("sin(%.4f) by math.h: %.10f\n", x, sin_true);
    printf("absolute difference: %.2e\n", difference);
    return 0;
}
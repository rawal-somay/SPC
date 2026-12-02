#include <stdio.h>
#include <math.h>
int main(void) {
    double principal, rate, time;
    scanf("%lf %lf %lf", &principal, &rate, &time);
    double amount = principal * pow(1.0 + rate / 100.0, time);
    printf("%.1f\n", amount);
    return 0;
}
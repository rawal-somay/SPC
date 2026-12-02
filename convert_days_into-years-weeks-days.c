#include <stdio.h>
int main(void) {
    int totalDays;
    scanf("%d", &totalDays);
    int years = totalDays / 365;
    int remainingDays = totalDays % 365;
    int weeks = remainingDays / 7;
    int days = remainingDays % 7;
    printf("%d %d %d\n", years, weeks, days);
    return 0;
}
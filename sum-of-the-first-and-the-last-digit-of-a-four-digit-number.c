#include <stdio.h>
int main(void) {
    int n;
    scanf("%d", &n);
    int firstDigit = n / 1000;
    int lastDigit = n % 10;
    printf("%d\n", firstDigit + lastDigit);
    return 0;
}
#include <stdio.h>
int main(void) {
    int n, original, reversed = 0;
    scanf("%d", &n);
    original = n;
    while (n > 0) {
        reversed = reversed * 10 + n % 10;
        n /= 10;
    }
    if (original == reversed)
        printf("Equal\n");
    else
        printf("Not Equal\n");
    return 0;
}
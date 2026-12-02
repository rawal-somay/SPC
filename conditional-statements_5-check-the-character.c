#include <stdio.h>
int main(void) {
    char c;
    scanf(" %c", &c);
    if (c >= 'A' && c <= 'Z')
        printf("UPPER CASE\n");
    else if (c >= 'a' && c <= 'z')
        printf("lower case\n");
    else if (c >= '0' && c <= '9')
        printf("Digit\n");
    else
        printf("Special character\n");
    return 0;
}
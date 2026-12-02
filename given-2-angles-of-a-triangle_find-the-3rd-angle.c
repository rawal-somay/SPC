#include <stdio.h>
int main(void) {
    int angle1, angle2;
    scanf("%d %d", &angle1, &angle2);
    printf("%d\n", 180 - angle1 - angle2);
    return 0;
}
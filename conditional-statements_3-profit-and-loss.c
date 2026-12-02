#include <stdio.h>
int main(void) {
    int costPrice, sellingPrice;
    scanf("%d %d", &costPrice, &sellingPrice);
    if (sellingPrice > costPrice) {
        printf("Profit\n%d\n", sellingPrice - costPrice);
    } else if (sellingPrice < costPrice) {
        printf("Loss\n%d\n", costPrice - sellingPrice);
    } else {
        printf("No Profit No Loss\n");
    }
    return 0;
}
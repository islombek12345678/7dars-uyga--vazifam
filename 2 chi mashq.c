#include <stdio.h>

int main() {
    int a, b, c;

    printf("Birinchi sonni kiriting: ");
    scanf("%d", &a);
    printf("Ikkinchi sonni kiriting: ");
    scanf("%d", &b);

    c = a * b;
    printf("Ko'paytma: %d\n", c);

    if (b != 0) {
        c = a / b;
        printf("Bo'linma: %d\n", c);
    } else {
        printf("Nolga bo'lish mumkin emas.\n");
    }

    return 0;
}

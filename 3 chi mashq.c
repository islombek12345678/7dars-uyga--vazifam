#include <stdio.h>

int main() {
    int a, b, c;

    printf("Birinchi sonni kiriting: ");
    scanf("%d", &a);
    printf("Ikkinchi sonni kiriting: ");
    scanf("%d", &b);

    c = a * b;
    printf("Sonlar ko'paytmasi: %d\n", c);

    if (b != 0) {
        c = a / b;
        printf("Sonlar bo'linmasi: %d\n", c);
    } else {
        printf("Nolga bo'lish mumkin emas.\n");
    }

    c = a + b;
    printf("Sonlar yig'indisi: %d\n", c);

    c = a - b;
    printf("Sonlar ayirmasi: %d\n", c);

    return 0;
}

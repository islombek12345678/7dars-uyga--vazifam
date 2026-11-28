#include <stdio.h>
#include <math.h>

int main() {
    int a;

    printf("Istalgan sonni kiriting: ");
    scanf("%d", &a);

    printf("Kiritilgan sonning kvadrati: %.1f\n", pow(a, 2));

    return 0;
}

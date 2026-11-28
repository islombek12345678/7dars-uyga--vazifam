#include <stdio.h>

int main() {
    double eni, boyi, yuza;

    printf("To'g'ri to'rtburchak enini va bo'yini kiriting: ");
    if (scanf("%lf %lf", &eni, &boyi) != 2) {
        return 1;
    }

    yuza = eni * boyi;
    printf("To'g'ri to'rtburchak yuzasi: %g\n", yuza);

    return 0;
}

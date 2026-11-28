#include <stdio.h>

int main() {
    int son = 583;

    printf("10-topshiriq:\n");
    printf("Yuzlik xonasi: %d\n", son / 100);
    printf("O'nlik xonasi: %d\n", (son / 10) % 10);
    printf("Birlik xonasi: %d\n\n", son % 10);

    return 0;
}

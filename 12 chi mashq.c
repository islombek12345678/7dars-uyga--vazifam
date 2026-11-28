#include <stdio.h>

int main() {
    int sekund = 150;
    int minut = sekund / 60;
    int qoldiq = sekund % 60;

    printf("12-topshiriq:\n");
    printf("%d sekund = %d minut %d sekund\n",
           sekund, minut, qoldiq);

    return 0;
}

#include <stdio.h>
// passage de paramètre par valeur, qui sera copiée
// pas d'effet à l'exterieur
void f1(int a, int b) {
    int tmp = a;
    a = b;

    b = tmp;
}
// passage de paramètre par pointeurs
// la valeur pointée par a peut être modifiée
void f2(int* a, int* b) {
    int tmp = *a;
    *a = *b;
    *b = tmp;
}

int division_euclidienne(int dividende, int diviseur, int* quotient, int* reste) {
    if (diviseur <= 0 || dividende < 0) {
        return 0;
    }

    *quotient = 0;
    *reste = dividende;
    while (*reste >= diviseur) {
        *reste -= diviseur;
        (*quotient)++;  // et pas *quotient++, qui a l'air d'être compris comme *(quotient++)
    }

    return 1;
}

int main(void) {
    int x = 10, y = 25;
    f1(x, y);
    printf("Apres f1 : x = %d, y = %d\n", x, y);  // 10 25
    f2(&x, &y);
    printf("Apres f2 : x = %d, y = %d\n", x, y);  // 25 10

    int dividende = 100;
    int diviseur = 3;
    int q;
    int r;
    if (division_euclidienne(dividende, diviseur, &q, &r) == 1) {
        printf("%d = %d x %d + %d\n", dividende, diviseur, q, r);  // 100 = 3 x 33 + 1
    } else {
        printf("NON\n");
    }

    return 0;
}
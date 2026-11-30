#include <stdio.h>

#define TVA 20.0  // 3) au lieu de 20, pour empecher 20/100 -> 0

int main(void) {
    int prix_ht;
    int prix_ht_total = 0;  // q4 acumulateur

    float prix_ttc;

    printf("Entrez un prix HT : ");
    scanf("%d", &prix_ht);
    while (prix_ht > 0) {  // question 4
        prix_ht_total += prix_ht;
        printf("Entrez un prix HT : ");
        scanf("%d", &prix_ht);
    }

    prix_ttc = prix_ht_total * (1 + TVA / 100);  // TVA / 100 --> 0 avec les entiers !
    printf("Prix TTC : %.2f\n", prix_ttc);
    return 0;
}

// 1) gcc -Wall ex1.c -o calcul
// 2) c'est le préprocesseur qui remplace les #define par leurs valeurs, avant la compilation, au niveau textuel

#include <stdio.h>

#define TVA 20

int main(void) {
    int prix_ht;
    float prix_ttc;
    printf("Entrez un prix HT : ");
    scanf("%d", &prix_ht);
    prix_ttc = prix_ht * (1 + TVA / 100);
    printf("Prix TTC : %.2f\n", prix_ttc);
    return 0;
}
#include <stdio.h>

#define TAILLE_MAX 100
// int tab[n] est un tableau de taille variable, VLA interdits
// on remplace par des int tab[TAILLE_MAX] + int taille
// avec taille < TAILLE_MAX

void saisir_tableau(int tab[], int nb_elements) {
    for (int i = 0; i < nb_elements; i++) {
        printf("t[%d] = ", i);
        fflush(stdout);
        scanf("%d", &tab[i]);
    }
}

void stats_tableau(const int tab[], int nb_elements, int* min, int* max, double* moyenne) {
    int somme = tab[0];    // accumulateur
    *min = *max = tab[0];  // obligatoire pour l'algo de calcul de min/max !
    for (int i = 1; i < nb_elements; i++) {
        if (tab[i] < *min)
            *min = tab[i];
        if (tab[i] > *max)
            *max = tab[i];
        somme += tab[i];
    }
    *moyenne = ((double)somme) / nb_elements;
}

int main(void) {
    int valeurs[TAILLE_MAX];
    int taille;
    printf("Taille:");
    fflush(stdout);
    scanf("%d", &taille);
    while (taille < 1 || taille > TAILLE_MAX) {
        printf("NON\n");
        printf("Taille:");
        fflush(stdout);
        scanf("%d", &taille);
    }
    saisir_tableau(valeurs, taille);

    int min, max;
    double m;
    stats_tableau(valeurs, taille, &min, &max, &m);
    printf("min=%d max=%d moyenne=%.2lf\n", min, max, m);
    return 0;
}
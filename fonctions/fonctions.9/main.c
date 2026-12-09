// Même question que la question n°8 si ce n’est que la fonction main peut comporter au maximum 4 variables
// et que l’instruction d’affichage des résultats doit se faire dans la fonction main .

#include <limits.h>
#include <stdio.h>
#include <stdlib.h>

#include "utils.h"

float surfacePerimetre(float longueur, float largeur, float *surface, float *perimetre) {
    *surface = longueur * largeur;
    *perimetre = 2 * longueur + 2 * largeur;
}



int main() {
    float surface, perimetre;
    float longueur = getInt("Veuillez indiquer la longueur du rectangle: \n", INT_MIN, INT_MAX);
    float largeur = getInt("Veuillez indiquer la largeur du rectangle: \n", INT_MIN, INT_MAX);

    surfacePerimetre(longueur, largeur, &surface, &perimetre);

    printf("Pour un rectangle de longueur %.2f et de largeur %.2f,\nla surface est de %.2f et le perimetre est de %.2f\n",
        longueur,
        largeur,
        surface,
        perimetre);

    system("pause");
    return 0;
}
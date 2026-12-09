// Créez un programme qui, à l'aide d'une fonction adéquate, permet de calculer la surface et le périmètre d'un
// rectangle à partir des mesures (fournies par l'utilisateur) des deux côtés de ce rectangle. Le programme ne
// peut pas contenir de variables globales. Le programme doit afficher les résultats à l'écran et ne doit pas
// comporter dans la partie principale (fonction main) plus de deux variables.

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
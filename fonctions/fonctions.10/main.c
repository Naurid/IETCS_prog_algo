// Créez un programme qui, à l'aide de deux fonctions adéquates, permet de calculer la surface et le périmètre
// d'un rectangle à partir des mesures (fournies par l'utilisateur) des deux côtés de ce rectangle. Ces fonctions
// auront comme prototype : float perim (float lo, float la) ; float surf (float lo, float la);

#include <limits.h>
#include <stdio.h>
#include <stdlib.h>

#include "utils.h"

float surface(float longueur, float largeur) {
    return longueur * largeur;
}

float perimetre(float longueur, float largeur) {
    return 2*longueur + 2*largeur;
}

int main() {

    float longueur = getInt("Veuillez indiquer la longueur du rectangle: \n", INT_MIN, INT_MAX);
    float largeur = getInt("Veuillez indiquer la largeur du rectangle: \n", INT_MIN, INT_MAX);

    printf("Pour un rectangle de longueur %.2f et de largeur %.2f,\nla surface est de %.2f et le perimetre est de %.2f\n",
        longueur,
        largeur,
        surface(longueur, largeur),
        perimetre(longueur, largeur));

    system("pause");
    return 0;
}
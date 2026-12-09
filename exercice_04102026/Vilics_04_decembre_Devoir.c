#include <stdio.h>
#include <stdlib.h>

int saisie_annee() {
    int annee;
    printf("Introduisez une ann%ce sup%crieure %c 1582: \n", 130, 130, 133);
    scanf("%d", &annee);

    while (annee < 1582) {
        system("cls");

        printf("Ann%ce non valide \n", 130);
        printf("Introduisez une ann%ce sup%crieure %c 1582: \n", 130, 130, 133);
        scanf("%d", &annee);

        system("pause");
    }
    return annee;
}

int saisie_mois() {
    int mois;
    printf("introduisez un nombre entre 1 et 12 pour le mois: \n");
    scanf("%d", &mois);

    while (mois > 12 || mois < 1) {
        system("cls");

        printf("Chiffre entr%c invalide (entre 1 et 12 compris) \n", 130);
        printf("introduisez un nombre entre 1 et 12 pour le mois: \n");
        scanf("%d", &mois);

        system("pause");
    }

    return mois;
}

int saisie_jour() {
    int jour;
    printf("Introduisez un nombre dans entre 1 et 31 pour le jour: \n");
    scanf("%d", &jour);

    while (jour < 1 || jour > 31) {
        system("cls");

        printf("Chiffre entr%c invalide (entre 1 et 31 compris) \n", 130);
        printf("Introduisez un nombre dans entre 1 et 31 pour le jour: \n");
        scanf("%d", &jour);

        system("pause");
    }

    return jour;
}

int verif_valid_date(int annee, int mois, int jour) {

    if (mois == 4 || mois == 6 || mois == 9 || mois == 11) {
        if (jour == 31) {
            printf("Ce mois ne compte que 30 jours et non 31 !\n");
            system("pause");
            return 0;
        }
    } else if (mois == 2) {

        int bissextile;
        if (jour > 29) {
            printf("Ce mois ne compte que 28 ou 29 jours !\n");
            system("pause");
            return 0;
        }

        if (annee%400 == 0 || (annee%4 == 0 && annee%100 != 0)) {
            bissextile = 1;
        }
        else {
            bissextile = 0;
        }

        if (jour == 29 && bissextile == 0) {
            printf("L'ann%ce saisie n'est pas bissextile et le mois de f%cvrier ne contient donc que 28 jours.\n", 130, 130);
            system("pause");
            return 0;
        }
    }

    return 1;
}

int main() {
    int jour, mois, annee;

    do {

        annee = saisie_annee();
        mois = saisie_mois();
        jour = saisie_jour();

    }while (verif_valid_date(annee, mois, jour) != 1);

    printf("%d/%d/%d \n", jour, mois, annee);
    system("pause");
    return 0;
}

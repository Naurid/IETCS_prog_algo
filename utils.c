//
// Created by vilic on 25/11/2026.
//

#include "utils.h"
#include <stdio.h>

int getInt(const char *message, int min, int max) {
    int number;
    printf(message);
    while (scanf("%d", &number) != 1 || number < min || number > max) {
        while (getchar() != '\n'); // Vide le buffer (supprime la saisie invalide)
        if (number < min)
            printf("Invalide en dessous de %d\n. %s", min, message);
        else if (number > max)
            printf("Invalide au dessus de %d\n. %s", max, message);
        else
            printf("Invalide. %s \n ", message);
    }

    return number;
}

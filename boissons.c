// Module : Boissons
// Responsable : Enzo
// Description : Gestion du catalogue des boissons, des prix en centimes et des stocks.

#include <stdio.h>
#include "boissons.h"

void initialiser_catalogue(int prix[NB_BOISSONS], int stocks[NB_BOISSONS]) {

    prix[0] = 80;   // 1 - Capuccino
    prix[1] = 70;   // 2 - Expresso
    prix[2] = 120;   // 3 - Chocolat
    prix[3] = 110;   // 4 - The citron
    prix[4] = 180;   // 5 - Potage

    for (int i = 0; i < NB_BOISSONS; i++) {
        stocks[i] = 0;
    }
}

void afficher_nom_boisson(int index_boisson) {
    switch (index_boisson) {
        case 0:
            printf("Capuccino");
            break;
        case 1:
            printf("Expresso");
            break;
        case 2:
            printf("Chocolat");
            break;
        case 3:
            printf("The citron");
            break;
        case 4:
            printf("Potage");
            break;
        default:
            printf("Boisson inconnue");
            break;
    }
}

int verifier_stock(int stocks[NB_BOISSONS], int index_boisson) {
    if (index_boisson < 0 || index_boisson >= NB_BOISSONS) {
        return 0;
    }

    if (stocks[index_boisson] > 0) {
        return 1;
    } else {
        return 0;
    }
}

void decremente_stock(int stocks[NB_BOISSONS], int index_boisson) {
    if (index_boisson >= 0 && index_boisson < NB_BOISSONS && stocks[index_boisson] > 0) {
        stocks[index_boisson] = stocks[index_boisson] - 1;
    }
}

void reapprovisionner_stocks(int stocks[NB_BOISSONS]) {
    for (int i = 0; i < NB_BOISSONS; i++) {
        int nouveau_stock = 0;
        printf("Veuillez renseigner le nouveau stock pour ");
        afficher_nom_boisson(i);
        printf(" : ");
        scanf("%d", &nouveau_stock);
        if (nouveau_stock >= 0) {
            stocks[i] = nouveau_stock;
        }
    }
}

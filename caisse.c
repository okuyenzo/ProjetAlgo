//respo caisse : leo


//interface.h a modifier si c pas le bon nom
#include <stdio.h>
#include "caisse.h"
#include "interface.h"

void saisir_caisse(int valeurs[], int quantites[])
{
    int i;
    for (i = 0; i < NB_PIECES; i++) {
        printf("Nombre de pieces de %d centimes : ", valeurs[i]);
        quantites[i] = lire_entier(0, 1000);
    }
}

void afficher_caisse(int valeurs[], int quantites[])
{
    int i;
    int total = 0;
    for (i = 0; i < NB_PIECES; i++) {
        printf("%d centimes : %d\n", valeurs[i], quantites[i]);
        total = total + valeurs[i] * quantites[i];
    }
    printf("Total : %d centimes\n", total);
}

int ajouter_piece(int piece, int valeurs[], int quantites[])
{
    int i;
    for (i = 0; i < NB_PIECES; i++) {
        if (valeurs[i] == piece) {
            quantites[i]++;
            return 1;
        }
    }
    return 0;
}

int rendre_monnaie(int montant, int valeurs[], int quantites[], int rendu[])
{
    int i;
    for (i = 0; i < NB_PIECES; i++) {
        rendu[i] = 0;
        while (montant >= valeurs[i] && rendu[i] < quantites[i]) {
            montant = montant - valeurs[i];
            rendu[i]++;
        }
    }
    return montant == 0;
}

void retirer_pieces(int quantites[], int pieces[])
{
    int i;
    for (i = 0; i < NB_PIECES; i++) {
        quantites[i] = quantites[i] - pieces[i];
    }
}
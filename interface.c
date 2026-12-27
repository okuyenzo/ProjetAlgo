#include <stdio.h>
#include <stdlib.h>
#include "caisse.h"
#include "interface.h"
#include "boissons.h"
#include "stats.h"




int valeurs_caisse[6] = {200, 100, 50, 20, 10, 5};
int quantites_caisse[6] = {0, 0, 0, 0, 0, 0};
int prix[NB_BOISSONS];
int stocks[NB_BOISSONS];
int tableau2D[7][NB_BOISSONS];
int jour = 1;
int code_proprietaire = 0;







int lire_entier(int min, int max){
    int v = 0;
    while(scanf("%d", &v) != 1 || v < min || v > max){
        int c;
        while((c = getchar()) != '\n' && c != EOF);
        if(c == EOF) exit(EXIT_FAILURE);
        printf("Saisie invalide, recommencez : ");
    }
    return v;
}










void menuInitialisation(){


    printf("INITIALISATION CAISSE\n");

    saisir_caisse(valeurs_caisse, quantites_caisse);

    printf("\nINITIALISATION BOISSONS\n");

    initialiser_catalogue(prix, stocks);

    for(int i = 0; i < NB_BOISSONS; i++){
        printf("Veuillez renseigner le stock de ");
        afficher_nom_boisson(i);
        printf(" : ");

        scanf("%d", &stocks[i]);
    }

    



    printf("\nVeuillez saisir le code proprietaire : ");
    scanf("%d", &code_proprietaire);

}









void effectuer_achat(int index_boisson){

    int encaisses[6] = {0, 0, 0, 0, 0, 0};
    int caisse_temp[6];
    int rendu[6];

    int piece = 0;
    int montant = 0;


    if(!verifier_stock(stocks, index_boisson)){
        printf("Desole, cette boisson n'est plus disponible.\n");
        return;
    }

    printf("\nPrix : %d centimes\n", prix[index_boisson]);

  
    do{
        printf("Inserez une piece ou valider (0) : ");
        scanf("%d", &piece);

        int piece_acceptee = 0;

        for(int i = 0; i < 6; i++){
            if(piece == valeurs_caisse[i]){
                encaisses[i]++;
                montant += piece;
                piece_acceptee = 1;
                break;
            }
        }

        if(piece != 0 && !piece_acceptee){
            printf("Piece non acceptee.\n");
        }

    }while(piece != 0 && montant < prix[index_boisson]);

    if(montant < prix[index_boisson]){
        printf("Montant insuffisant. Achat annule.\n");
        return;
    }

    for(int i = 0; i < 6; i++){
        caisse_temp[i] = quantites_caisse[i];
    }

    for(int i = 0; i < 6; i++){
        for(int j = 0; j < encaisses[i]; j++){
            ajouter_piece(valeurs_caisse[i], valeurs_caisse, caisse_temp);
        }
    }

 
    int monnaie = montant - prix[index_boisson];

    if(!rendre_monnaie(monnaie, valeurs_caisse, caisse_temp, rendu)){
        printf("Impossible de rendre la monnaie.\n");
        printf("Achat annule.\n");
        return;
    }

 
    retirer_pieces(caisse_temp, rendu);

  
    for(int i = 0; i < 6; i++){
        quantites_caisse[i] = caisse_temp[i];
    }

    decremente_stock(stocks, index_boisson);

    ajouter_vente_tableau2D(tableau2D, jour, index_boisson);


    if(monnaie > 0){
        printf("Monnaie rendue : %d centimes\n", monnaie);

        for(int i = 0; i < 6; i++){
            if(rendu[i] > 0){
                printf("%d piece(s) de %d centimes\n",
                       rendu[i], valeurs_caisse[i]);
            }
        }
    }
}









void menuPrincipal(){

    int choix = 0;

    do{
        printf("\nMENU PRINCIPAL\n");

        for(int i = 0; i < NB_BOISSONS; i++){
            printf("%d ", i + 1);
            afficher_nom_boisson(i);
            printf(" : %d centimes\n", prix[i]);
        }

        printf("6 Voir l'etat de la caisse\n7 Menu proprietaire\n8 Eteindre la machine");
        

        printf("\nVotre choix : ");
        scanf("%d", &choix);

        switch(choix){

            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
                effectuer_achat(choix - 1);
                break;

            case 6: {

                int code_saisi = 0;

                printf("Veuillez saisir le code proprietaire : ");
                scanf("%d", &code_saisi);

                if(code_saisi == code_proprietaire){
                    printf("\nETAT DE LA CAISSE\n");
                    afficher_caisse(valeurs_caisse, quantites_caisse);
                }
                else{
                    printf("Code incorrect.\n");
                }

                break;
            }

            case 7: {

                int code_saisi = 0;

                printf("Veuillez saisir le code proprietaire : ");
                scanf("%d", &code_saisi);

                if(code_saisi == code_proprietaire){
                    menuProprietaire();
                }
                else{
                    printf("Code incorrect.\n");
                }

                break;
            }
            case 8: {
                int code_saisi = 0;

                printf("Veuillez saisir le code proprietaire pour eteindre la machine : ");
                scanf("%d", &code_saisi);

                if(code_saisi == code_proprietaire){
                    printf("Extinction de la machine.\n");
                }
                else{
                    printf("Code incorrect. Extinction annulee.\n");
                    choix = 0;
                }
                break;
            }
                
        }
    }while(choix != 8);
}











void menuProprietaire(){

    int choix = 0;

    printf("\nMENU PROPRIETAIRE\n");

    printf("1 - Reapprovisionner les stocks\n");
    printf("2 - Afficher le bilan du jour\n");
    printf("3 - Afficher le bilan de la semaine\n");
    printf("4 - Quitter\n");

    printf("\nVotre choix : ");
    scanf("%d", &choix);

    switch(choix){

        case 1:
            reapprovisionner_stocks(stocks);
            break;

        case 2: {
            double recette = recette_jour(jour, tableau2D);
            bilan_jour(jour, tableau2D, recette);
            break;
        }

        case 3: {
            double recette = recette_jour(jour, tableau2D);
            double semaine = recette_semaine(tableau2D);
            bilan_semaine(tableau2D, recette, semaine);
            break;
        }
        

        case 4:
            break;

        default:
            printf("Choix invalide.\n");
            break;
    }
}
#include <stdio.h>
#include <stdlib.h>
#include "interface.h"

void menuInitialisation(){
    int tabcaisse[6] = {0, 0, 0, 0, 0, 0};
    int tabboissons[5] = {0, 0, 0, 0, 0};
    int code = 0;

    for(int i = 0; i < 6; i++){
        int a = 0;
        if(i < 3){
            int valeurepièce = 2;
            printf("Veuillez renseigner le nimbre de pièces de %d euros : ", valeurepièce);
            scanf("%d", &a);
            tabcaisse[i] = a;
            valeurepièce = valeurepièce / 2;
        }
        else{
            int valeurepièce = 0.2;
            printf("Veuillez renseigner le nimbre de pièces de %d euros : ", valeurepièce);
            scanf("%d", &a);
            tabcaisse[i] = a;
            valeurepièce = valeurepièce / 2;
        }
    }
    initialisationcaisse(tabcaisse, 6);

    printf("Boissons : \n1 - Capuccino\n2 - Expresso\n3 - Chocolat\n4 - Thé citron\n5 - Potage\n");
    for(int i = 0; i < 5; i++){
        int a = 0;
        printf("Veuillez renseigner le stock de la boisson %d : ", i + 1);
        scanf("%d", &a);
        tabboissons[i] = a;
    }
    initialisationboissons(tabboissons, 5); // Ce n'est pas le nom de la vrai fonction, a voir avec Enzo

   
    
    printf("Veuillez saisir le code proprietaire : ");
    scanf("%d", &code);
    
}




void menuPrincipal(){
    printf("Menu principal : \n1 - Capuccino\n2 - Expresso\n3 - Chocolat\n4 - Thé citron\n5 - Potage\n");
    int choix = 0;
    scanf("%d", &choix);
    switch(choix){
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
            
            break;
        case 6:
            printf("Pour voir l'état de la caisse, veuillez saisir le code proprietaire : ");
            do{
                int code_saisi = 0;
                scanf("%d", &code_saisi);
            } while(code_saisi != 8676);
            printf("Etat de la caisse : \n");  // Demander à Leo de me faire un fonction pour afficher le contenu de la caisse
            break;
        case 7:
            printf("pour voire le menu proprietaire, veuillez saisir le code proprietaire : ");
            do{
                int code_saisi = 0;
                scanf("%d", &code_saisi);
            } while(code_saisi != 8676);
            menuProprietaire();
            break;
        default:
            printf("Choix invalide\n");
            break;
    }
}




void menuProprietaire(){
    printf("Menu proprietaire : \n1 - Reapprovisionner\n2 - Afficher le bilan du jour\n3 - Afficher le bilan de la semaine\n4 - Quitter\n");
    int choix = 0;
    scanf("%d", &choix);
    switch(choix){
        case 1:
            printf("verifier_stock"); //Demander à Enzo si sa fonction rprintf deja
            printf("Boissons : \n1 - Capuccino\n2 - Expresso\n3 - Chocolat\n4 - Thé citron\n5 - Potage\n");
            for(int i = 0; i < 5; i++){
                int a = 0;
                printf("Veuillez renseigner le nouveau stock de la boisson %d : ", i + 1);
                scanf("%d", &a);
                tabboissons[i] = a;
            }
            initialisationboissons(tabboissons, 5); // Ce n'est pas le nom de la vrai fonction, a voir avec Enzo
            break;
        case 2:
            printf("bilan_jour"); //Demander à Yaelle si sa fonction affiche le bilan du jour 
            break;
        case 3:
            printf("bilan_semaine"); //Demander à Yaelle si sa fonction affiche le bilan de la semaine 
            break;
        case 4:
            break;
        default:
            printf("Choix invalide\n");
            break;
    }
}

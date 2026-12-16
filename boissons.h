
 // Module : Boissons
 // Responsable : Enzo
 // Description : Gestion du catalogue des boissons, des prix en centimes et des stocks.

#ifndef BOISSONS_H
#define BOISSONS_H
#define NB_BOISSONS 5

void initialiser_catalogue(int prix[NB_BOISSONS], int stocks[NB_BOISSONS]);
void afficher_nom_boisson(int index_boisson);
void afficher_menu_boissons(int prix[NB_BOISSONS], int stocks[NB_BOISSONS]);
int verifier_stock(int stocks[NB_BOISSONS], int index_boisson);
void decremente_stock(int stocks[NB_BOISSONS], int index_boisson);
void reapprovisionner_stocks(int stocks[NB_BOISSONS]);

#endif
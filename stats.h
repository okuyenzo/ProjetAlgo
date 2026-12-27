 // Module : Stats
 // Responsable : Yaelle
 // Description : Gestion du tableau 2D, des recettes et du bilan.

#ifndef STATS_H
#define STATS_H
#define NB_BOISSONS 5

void initialiser_tableau2D(int tab2D[7][NB_BOISSONS]);
void ajouter_vente_tableau2D(int tab2D[7][NB_BOISSONS], int jour, int index_boisson);

double recette_jour(int jour, int tab2D[7][NB_BOISSONS]);
double recette_semaine(int tab2D[7][NB_BOISSONS]);

void bilan_jour(int jour, int tab2D[7][NB_BOISSONS], double rec_jour);
void bilan_semaine(int tab2D[7][NB_BOISSONS], double rec_jour, double rec_semaine);
#endif

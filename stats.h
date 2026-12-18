 // Module : Stats
 // Responsable : Yaelle
 // Description : Gestion du tableau 2D, des recettes et du bilan.

#ifndef STATS_H
#define STATS_H
#define NB_BOISSONS 5
void initialiser_tableau2D(void);
void ajouter_vente_tableau2D(int tableau2D[7][NB_BOISSONS], int jour, int index_boisson);

int recette_jour(int jour, int tableau2D[7][NB_BOISSONS], int prix[NB_BOISSONS]);
int recette_semaine(int jour, int tableau2D[7][NB_BOISSONS], int prix[NB_BOISSONS]);

void bilan_jour(int jour, int tableau2D[7][NB_BOISSONS], int recette);
void bilan_semaine(int jour, int tableau2D[7][NB_BOISSONS], int recette);
#endif

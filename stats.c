 // Module : Stats
 // Responsable : Yaelle
 // Description : Gestion du tableau 2D, des recettes et du bilan.


#include <stdlib.h>
#include <stdio.h>
#define NB_BOISSONS 6


void initialiser_tableau2D(int tab2D[7][NB_BOISSONS]){
	for(int i=0; i<7; i++){
		
		for(int j=0; j<NB_BOISSONS; j++){
			tab2D[i][j] = 0;
		}
		tab2D[i][0] = i+1;
	}
}



void ajouter_vente_tableau2D(int tab2D[7][NB_BOISSONS], int jour, int index_boisson){
	if (jour>0 && jour<=7 && index_boisson>0 && index_boisson<=5){
		tab2D[jour-1][index_boisson] += 1;
	}
	else{
		printf("Veuillez rentrer un jour entre 1 et 7 et un indice de boisson entre 1 et 5\n");
	}
}






double recette_jour(int jour, int tab2D[7][NB_BOISSONS]){
	if (jour<=0 || jour>7){
		printf("Veuillez rentrer un jour entre 1 et 7\n");
		return 0;
	}
	
	double res = 0;
	for(int j=1; j<NB_BOISSONS; j++){
		
		
		
		switch (j){
			case 1:
				res += tab2D[jour-1][j] * 0.80;
				break;
			case 2:
				res += tab2D[jour-1][j] * 0.70;
				break;
			case 3:
				res += tab2D[jour-1][j] * 1.20;
				break;
			case 4:
				res += tab2D[jour-1][j] * 1.10;
				break;
			case 5:
				res += tab2D[jour-1][j] * 1.80;
				break;
			default:
				break;
		}
	}
	return res;
}

double recette_semaine(int tab2D[7][NB_BOISSONS]){
	double res = 0;
	for(int i=1; i<=7; i++){
		res += recette_jour(i, tab2D);
	}
	
	return res;
}







void bilan_jour(int jour, int tab2D[7][NB_BOISSONS], double rec_jour){

	char tablo[5][20] = {"cappuccino", "expresso", "chocolat", "thé citron", "potage"};
	
	if (jour>0 && jour<=7 && rec_jour>=0){
	
		printf("Jour %d\n", jour);
		
		for(int i=1; i<NB_BOISSONS; i++){
			if(tab2D[jour-1][i] > 1){
				printf("%d ventes de %s\n", tab2D[jour-1][i], tablo[i-1]);
			}
			else if(tab2D[jour-1][i] == 1){
				printf("%d vente de %s\n", tab2D[jour-1][i], tablo[i-1]);
			}
		}
		
		double rjo=recette_jour(jour, tab2D);
		printf("Recettes du jour : %.2lf€\n", rjo);
		
		
	}
	else{
		printf("Veuillez rentrer un jour entre 1 et 7 et une recette valide\n");
	}
}

void bilan_semaine(int tab2D[7][NB_BOISSONS], double rec_jour, double rec_semaine){
	
	if (rec_jour>=0 && rec_semaine>=rec_jour){
		for(int i=1; i<=7; i++){
			bilan_jour(i, tab2D, rec_jour);
		}
		printf("La recette de la semaine est donc de : %.2lf€\n", rec_semaine);
	}
	else{
		printf("Veuillez rentrer un jour entre 1 et 7 et une recette valide\n");
	}
}




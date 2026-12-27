// caisse respo : leo
// suivi des rentrees d'argent, remboursements, solde, monnaie...
// monnaie acceptee : centimes d'euros ( 5 a 200 ) 

#ifndef CAISSE_H
#define CAISSE_H

#define NB_PIECES 6

void saisir_caisse(int valeurs[], int quantites[]);
void afficher_caisse(int valeurs[], int quantites[]);
int ajouter_piece(int piece, int valeurs[], int quantites[]);
int rendre_monnaie(int montant, int valeurs[], int quantites[], int rendu[]);
void retirer_pieces(int quantites[], int pieces[]);

#endif
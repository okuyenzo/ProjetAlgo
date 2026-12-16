# Projet C : Distributeur de boissons chaudes (ISEN 1)

Application console en langage C simulant un distributeur automatique de boissons chaudes (gestion de caisse en centimes, catalogue et stocks, interface sécurisée et statistiques des ventes).

## Équipe et répartition des rôles
* **Enzo (Chef de projet & Responsable des envois)** : Module 2 (`boissons.h/.c`) — Catalogue des boissons, prix, gestion des stocks.
* **Léo** : Module 1 (`caisse.h/.c`) — Gestion des pièces, encaissement, rendu de monnaie.
* **Anne-So** : Module 3 (`interface.h/.c`, `main.c`) — Menus, saisies contrôlées, boucle principale.
* **Yaelle** : Module 4 (`stats.h/.c`) — Tableau 2D des ventes, bilans journalier et hebdomadaire.

## Compilation et exécution
```bash
make
./distributeur

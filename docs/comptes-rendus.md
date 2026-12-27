# Comptes rendus de réunion

## Réunion 1 - 16/12/2026 (Lancement)
* **Présents :** Toute l'équipe (4/4).
* **Décisions :** Répartition des 4 modules, création du dépôt public GitHub, définition des premières tâches (Issues) et validation du planning jusqu'au 03/01.
* **Prochaine étape :** Rédaction des 4 fichiers `.h` avant vendredi 18/12.

## Réunion 2 - Jalon 2 (v0.5)
**Date :** 27/12/2026  
**Présents :** Enzo, Léo, Anne-So, Yaelle  

### Objectif de la réunion
Finaliser l'intégration des 4 modules pour la première version fonctionnelle (`v0.5`) et valider le Jalon 2.

### Avancement réalisé
- **Enzo (`boissons`) :** Implémentation de `boissons.c` alignée sur l'ordre des boissons de l'interface (initialisation du catalogue, affichage des noms, vérification et décrémentation des stocks, réapprovisionnement).
- **Léo (`caisse`) :** Implémentation de la gestion de la caisse et des pièces.
- **Anne-So (`interface` & `main`) :** Intégration des menus et de la boucle principale.
- **Yaelle (`stats`) :** Implémentation du module de statistiques (tableau 2D).
- **Projet :** Ajout du `Makefile`, fusion des branches dans `main` via Pull Requests et validation de la compilation.

### Points techniques discutés
- Séparation stricte entre la logique métier (`boissons`, `caisse`, `stats`) et l'affichage (`interface`).
- Vigilance sur le décalage d'indices entre les choix du menu utilisateur (`1` à `5`) et les indices des tableaux en C (`0` à `4`).

### Prochaines étapes (vers la v1.0)
- Tester et fiabiliser les cas limites (saisies invalides, ruptures de stock, manque de monnaie).
- Enrichir les fonctions existantes (notamment sécurisation des saisies dans le réapprovisionnement).
- Préparer la version finale (`v1.0`) et la soutenance.

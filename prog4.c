#include <stdio.h>
#include <stdlib.h>

// Définition d’un nœud
typedef struct Noeud {
    int val;
    struct Noeud *suiv;
} Noeud;

// Fonction pour créer un nœud
Noeud* creerNoeud(int val) {
    Noeud* newNode = (Noeud*)malloc(sizeof(Noeud));
    if (!newNode) {
        printf("Erreur d'allocation mémoire\n");
        exit(1);
    }
    newNode->val = val;
    newNode->suiv = NULL;
    return newNode;
}

// Insertion en tête
void insererTete(Noeud** tete, int val) {
    Noeud* newNode = creerNoeud(val);
    if (*tete == NULL) {
        newNode->suiv = newNode; // circulaire
        *tete = newNode;
    } else {
        Noeud* temp = *tete;
        while (temp->suiv != *tete) { // trouver le dernier
            temp = temp->suiv;
        }
        newNode->suiv = *tete;
        temp->suiv = newNode;
        *tete = newNode; // mise à jour de la tête
    }
}

// Insertion en queue
void insererQueue(Noeud** tete, int val) {
    Noeud* newNode = creerNoeud(val);
    if (*tete == NULL) {
        newNode->suiv = newNode;
        *tete = newNode;
    } else {
        Noeud* temp = *tete;
        while (temp->suiv != *tete) {
            temp = temp->suiv;
        }
        temp->suiv = newNode;
        newNode->suiv = *tete;
    }
}

// Affichage
void afficherListe(Noeud* tete) {
    if (tete == NULL) {
        printf("Liste vide.\n");
        return;
    }
    Noeud* temp = tete;
    printf("Liste : ");
    do {
        printf("%d ", temp->val);
        temp = temp->suiv;
    } while (temp != tete);
    printf("\n");
}

// Programme principal
int main() {
    Noeud* tete = NULL;
    int choix, val;

    do {
        printf("\n=== MENU ===\n");
        printf("1. Insertion en tête\n");
        printf("2. Insertion en queue\n");
        printf("3. Afficher la liste\n");
        printf("0. Quitter\n");
        printf("Votre choix : ");
        scanf("%d", &choix);

        switch (choix) {
            case 1:
                printf("Entrez la valeur à insérer en tête : ");
                scanf("%d", &val);
                insererTete(&tete, val);
                break;
            case 2:
                printf("Entrez la valeur à insérer en queue : ");
                scanf("%d", &val);
                insererQueue(&tete, val);
                break;
            case 3:
                afficherListe(tete);
                break;
            case 0:
                printf("Fin du programme.\n");
                break;
            default:
                printf("Choix invalide, réessayez.\n");
        }
    } while (choix != 0);

    return 0;
}
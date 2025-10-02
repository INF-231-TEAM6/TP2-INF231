#include <stdio.h>
#include <stdlib.h>

// Définition d’un nœud
typedef struct Noeud {
    int val;
    struct Noeud *suiv;
} Noeud;

// Création d’un nœud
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

// Insertion triée (ordre croissant)
void insererTrie(Noeud** tete, int val) {
    Noeud* newNode = creerNoeud(val);

    // Cas 1 : liste vide ou nouvelle valeur plus petite que la tête
    if (*tete == NULL || val < (*tete)->val) {
        newNode->suiv = *tete;
        *tete = newNode;
        return;
    }

    // Cas 2 : parcourir pour trouver la bonne position
    Noeud* temp = *tete;
    while (temp->suiv != NULL && temp->suiv->val < val) {
        temp = temp->suiv;
    }

    // Insertion
    newNode->suiv = temp->suiv;
    temp->suiv = newNode;
}

// Affichage
void afficherListe(Noeud* tete) {
    if (tete == NULL) {
        printf("Liste vide.\n");
        return;
    }
    printf("Liste triée : ");
    Noeud* temp = tete;
    while (temp != NULL) {
        printf("%d ", temp->val);
        temp = temp->suiv;
    }
    printf("\n");
}

// Programme principal
int main() {
    Noeud* tete = NULL;
    int choix, val;

    do {
        printf("\n=== MENU ===\n");
        printf("1. Insertion triée\n");
        printf("2. Afficher la liste\n");
        printf("0. Quitter\n");
        printf("Votre choix : ");
        scanf("%d", &choix);

        switch (choix) {
            case 1:
                printf("Entrez la valeur à insérer : ");
                scanf("%d", &val);
                insererTrie(&tete, val);
                break;
            case 2:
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
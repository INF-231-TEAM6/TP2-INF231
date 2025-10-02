#include <stdio.h>
#include <stdlib.h>

typedef struct Noeud {
    int val;
    struct Noeud *suiv;
} Noeud;

// Création d’un nœud
Noeud* creerNoeud(int val) {
    Noeud* newNode = (Noeud*)malloc(sizeof(Noeud));
    newNode->val = val;
    newNode->suiv = NULL;
    return newNode;
}

// Ajouter un élément en queue
Noeud* insererQueue(Noeud** tete, int val) {
    Noeud* newNode = creerNoeud(val);
    if (*tete == NULL) {
        *tete = newNode;
        return newNode; // retourner le nouvel élément ajouté
    } else {
        Noeud* temp = *tete;
        while (temp->suiv != NULL)
            temp = temp->suiv;
        temp->suiv = newNode;
        return newNode; // retourner le nouvel élément ajouté
    }
}

// Supprimer toutes les occurrences d'une valeur sauf le nœud donné
void supprimerDoublons(Noeud** tete, Noeud* conserve) {
    if (*tete == NULL || conserve == NULL) return;

    Noeud* courant = *tete;
    Noeud* precedent = NULL;

    while (courant != NULL) {
        if (courant != conserve && courant->val == conserve->val) {
            Noeud* temp = courant;
            courant = courant->suiv;
            if (precedent != NULL)
                precedent->suiv = courant;
            else
                *tete = courant; // cas où la tête doit être supprimée
            free(temp);
        } else {
            precedent = courant;
            courant = courant->suiv;
        }
    }
}

// Affichage
void afficherListe(Noeud* tete) {
    if (tete == NULL) {
        printf("Liste vide.\n");
        return;
    }
    printf("Liste : ");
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
        printf("1. Ajouter un élément (supprime automatiquement les doublons)\n");
        printf("2. Afficher la liste\n");
        printf("0. Quitter\n");
        printf("Votre choix : ");
        scanf("%d", &choix);

        switch (choix) {
            case 1:
                printf("Entrez la valeur à ajouter : ");
                scanf("%d", &val);
                // Ajouter et récupérer le nouveau nœud
                Noeud* nouveau = insererQueue(&tete, val);
                // Supprimer toutes les autres occurrences
                supprimerDoublons(&tete, nouveau);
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
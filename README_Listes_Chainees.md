README - Listes chaînées en C

\=============================

Ce projet regroupe 5 programmes en langage C pour manipuler différentes variantes de listes chaînées :

- simplement chaînées,
- doublement chaînées,
- circulaires.

Chaque programme propose un menu interactif pour tester les opérations.

\---------------------------------------------

1) Insertion dans une liste simplement chaînée triée

\---------------------------------------------

- Maintient la liste triée en ordre croissant après chaque insertion.
- Cas gérés :
- Liste vide
- Insertion en tête
- Insertion au milieu / fin

Structure :

typedef struct Noeud {

int val;

struct Noeud \*suiv;

} Noeud;

Exemple :

Insertion : 30

Insertion : 10

Insertion : 20

Affichage :

Liste triée : 10 20 30

\---------------------------------------------

\2) Insertion + suppression automatique des doublons (liste simplement chaînée)

\---------------------------------------------

- Lorsqu’un élément est ajouté, toutes ses anciennes occurrences sont supprimées.
- Seule la dernière valeur insérée est conservée.

Exemple :

Ajouter : 10 → Liste : 10

Ajouter : 20 → Liste : 10 20

Ajouter : 10 → Liste : 20 10

\---------------------------------------------

\3) Insertion triée dans une liste doublement chaînée

\---------------------------------------------

- Maintient la liste triée.
- Utilise deux pointeurs prec et suiv.
- Cas gérés : insertion en tête, milieu, queue.

Structure :

typedef struct Noeud {

int val;

struct Noeud \*prec;

struct Noeud \*suiv;

} Noeud;

Exemple :

Insertion : 15

Insertion : 5

Insertion : 25

Affichage :

Liste triée : 5 15 25

\---------------------------------------------

\4) Insertion en tête et en queue – Liste simplement chaînée circulaire

\---------------------------------------------

- Liste circulaire simple : le dernier élément pointe vers la tête.
- Opérations disponibles :
- Insertion en tête
- Insertion en queue

Exemple :

Insertion tête : 5

Insertion queue : 10

Insertion queue : 20

Affichage :

Liste : 5 10 20

\---------------------------------------------

\5) Insertion en tête et en queue – Liste doublement chaînée circulaire

\---------------------------------------------

- Liste doublement chaînée circulaire : chaque nœud contient prec et suiv.
- La tête et la queue se référencent mutuellement.
- Opérations disponibles :
- Insertion en tête
- Insertion en queue

Exemple :

Insertion tête : 100

Insertion queue : 200

Insertion tête : 50

Affichage :

Liste : 50 100 200

\---------------------------------------------

Compilation et exécution

\---------------------------------------------

Chaque programme est indépendant (fichiers prog1.c, prog2.c, …).

Pour compiler un programme :

gcc prog1.c -o prog1

./prog1

\---------------------------------------------

Remarques

\---------------------------------------------

- Chaque code utilise malloc pour créer des nœuds.
- Pour un projet complet, il est conseillé d’ajouter une fonction qui libère la mémoire allouée (free).
- Ces programmes sont conçus à but pédagogique pour illustrer les structures chaînées en C.

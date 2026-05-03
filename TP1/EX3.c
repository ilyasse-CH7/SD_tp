#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Pist {
    char titre [50];
    int duree;
    struct Pist *suivant;
}Pist;


Pist * Creer_Pist(char * titre , int duree) {
    Pist *nouveau = malloc(sizeof(Pist));
    if (nouveau == NULL) {
        printf("erreur de allocation !\n");
        exit(1);
    }

    strcpy(nouveau->titre,titre);
    nouveau->duree = duree;
    nouveau -> suivant = NULL ;

    return nouveau ;
}

void Ajouter_Fin(Pist **queue , char * titre , int duree) {
    Pist * nouveau = Creer_Pist(titre,duree);
    if (*queue == NULL) {
        (*queue) = nouveau ;
        (*queue )->suivant = (*queue);
    }
    nouveau -> suivant = (*queue)->suivant ;
    (*queue)->suivant = nouveau ;
    (*queue)=nouveau;
}

void Ajouter_Debut(Pist ** queue , char *titre , int duree) {
    Pist * nouveau = Creer_Pist(titre,duree);
    if (*queue == NULL) {
        (*queue)=nouveau ;
        (*queue)->suivant=(*queue);
    }

    nouveau->suivant = (*queue)->suivant;
    (*queue)->suivant = nouveau ;
}

void Affichage_Playlist(Pist *queue) {
    int i = 0 ,m,s;
    if (queue == NULL) {
        printf("la list est vide\n");
        return ;
    }
    Pist *temp = queue->suivant;

    do {
        i++;
        m=(temp->duree)/60;
        s=(temp->duree)%60 ;
        printf("[%d] %s -- %d m %d s \n ", i,temp->titre,m,s);
        temp = temp->suivant;
    }
    while (temp != queue->suivant);

}

int Duree_total(Pist *queue) {
    if (queue == NULL) {
        printf("la list est vide \n");
        return 0 ;
    }
    int total = 0 ;
    Pist * temp = queue->suivant  ;
    do {
        total += temp->duree ;
        temp =   temp->suivant ;
    }
    while (temp != queue->suivant );

    return total ;
}

void Supprimer_pist(Pist **queue , char * titre) {
    if ((*queue) == NULL) {
        printf("element non trouve \n");
        return ;
    }

    //element unique !
    if ((*queue)->suivant == *queue) {
        if (strcmp((*queue)->titre, titre) == 0) {
            free(*queue);
            *queue = NULL;
            return;
        }
        printf("titre non trouve !\n");
        return;
    }

    Pist *precedent = *queue;
    Pist *temp = (*queue)->suivant;

    do {
        if (strcmp(temp->titre,titre)==0) {

            precedent->suivant = temp->suivant;

            if (temp ==(*queue)) {
                *queue = precedent ;
            }

            free(temp);
            return ;
        }
        precedent = temp;
        temp = temp -> suivant ;
    } while (temp != (*queue)->suivant);
    return ;
}

int main() {
    Pist *queue = NULL;

    // Ajouter des pistes
    Ajouter_Fin(&queue, "Ilyasse", 354);
    Ajouter_Fin(&queue, "queda top", 482);
    Ajouter_Fin(&queue, "California", 391);
    Ajouter_Debut(&queue, "muy contento", 187);
    Ajouter_Debut(&queue, "way home", 301);

    // Afficher la playlist
    printf("=== Playlist ===\n");
    Affichage_Playlist(queue);

    // Duree totale
    int total = Duree_total(queue);
    printf("Duree totale : %d m %d s\n\n", total / 60, total % 60);

    // Supprimer une piste existante
    printf("=== Suppression : California ===\n");
    Supprimer_pist(&queue, "California");
    Affichage_Playlist(queue);

    // Duree totale apres suppression
    total = Duree_total(queue);
    printf("Duree totale : %d m %d s\n", total / 60, total % 60);

    return 0;
}
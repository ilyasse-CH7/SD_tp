#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct cell {
    char *donnee;
    struct cell *suivant;
    struct cell *precedent;
} Element;



Element* CreerElement(char *data) {

    Element *nouveau = malloc(sizeof(Element));

    if (nouveau == NULL) {
        printf("Erreur d'allocation mémoire\n");
        return NULL;
    }

    nouveau->donnee = (char*) malloc(strlen(data) + 1);

    if (nouveau->donnee == NULL) {
        free(nouveau);
        printf("Erreur d'allocation mémoire\n");
        return NULL;
    }

    strcpy(nouveau->donnee, data);

    nouveau->suivant = NULL;
    nouveau->precedent = NULL;

    return nouveau;
}




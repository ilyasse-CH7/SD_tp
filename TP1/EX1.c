#include <stdio.h>
#include <stdlib.h>
#include <stddef.h>


typedef struct Element{
    int data ;
    struct  Element* next ;
}Element;

Element* CreerElement(Element * list , int data ) {
    Element * nouveau = malloc(sizeof(Element));
    if (nouveau != NULL ) {
        nouveau -> next = list ;
        nouveau -> data = data ;
    }
    return nouveau;
}

int SommeListe ( Element* list) {
    int somme = 0;

    while (list != NULL ) {
        somme += list->data;
        list = list->next;
    }
    return somme ;
}

void LibererListe ( Element* list) {
    Element *p = list;
    while (list != NULL) {
        p = list ;
        list = list->next;
        free(p);
    }
}


int main(void) {
    Element * node = NULL ;
    int n , temp;
    printf("veuillez entrer le nombre de list \n");
    scanf("%d",&n);


    for (int i = 0 ; i < n ; i++) {
        printf("entre donner de le node %d  ", i+1 );
        scanf("%d",&temp);
        node = CreerElement( node , temp);

    }

    int somme = SommeListe(node);
    printf("la somme est : %d",somme);

    LibererListe(node);
    node=NULL;


    return 0;
}

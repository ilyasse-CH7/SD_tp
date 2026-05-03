#include <stdio.h>
#include <stdlib.h>


typedef struct Element{
    int data ;
    struct  Element* next ;
}Element;

Element* CreerElement(Element * list , int data ) {
    Element * nouveau = malloc(sizeof(Element));
    if (nouveau != nullptr ) {
        nouveau -> next = list ;
        nouveau -> data = data ;
    }
    return nouveau;
}

int SommeListe ( Element* list) {
    int somme = 0;

    while (list != nullptr ) {
        somme += list->data;
        list = list->next;
    }
    return somme ;
}

void LibererListe ( Element* list) {
    Element *p ;
    while (list != nullptr) {
        p = list ;
        list = list->next;
        free(p);
    }
}


int main(void) {
    Element * liste = nullptr ;
    int n , temp;
    printf("veuillez entrer le nombre de list \n");
    scanf("%d",&n);


    for (int i = 0 ; i < n ; i++) {
        printf("entre donner de le node %d  ", i+1 );
        scanf("%d",&temp);
        liste = CreerElement( liste , temp);

    }

    int somme = SommeListe(liste);
    printf("la somme est : %d",somme);

    LibererListe(liste);
    liste= nullptr;


    return 0;
}

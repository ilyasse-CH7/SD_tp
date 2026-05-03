#include <stdio.h>
#include <stdlib.h>

typedef struct Element {
    int data ;
    struct Element * next ;
}Element;

//prototype
Element *RechercheElement(Element * list , int data);
Element *Supprime1occur(Element * list, int data);


int main () {
    Element * list ;
    list = malloc(sizeof(Element));

    if (list != nullptr) {
        list -> next = nullptr ;
        list -> data = 4;
    }

    Element *Elm2 = malloc(sizeof(Element));

    if (Elm2 != nullptr) {
        Elm2 ->next = list ;
        list->next = Elm2 ;
        Elm2 ->data = 5;
    }

    Element *result = RechercheElement(list , 4);
    if (result != nullptr) {
        printf("le element est trouve !\n");
    }

    Element *result2 = Supprime1occur(list , 5);
    if (result != nullptr) {
        printf("le element est supprime avec succes  !\n");
    }

    return 0 ;






}


Element *RechercheElement(Element * list , const int data) { //const pour ne change pas la valeur , et aussi pour const en ne doit pas la mettre dans protoype
    while (list != nullptr && list->data != data  ) {
        list = list ->next ;
    }

    if (list == nullptr) {
        printf("le element ne trouve pas dans la list !\n");
        return nullptr ;
    }

    else {
        return list;
    }
}

Element *Supprime1occur(Element * list, int data) {
    while ( list != nullptr && list->next->data != data ) {
        list = list -> next ;
    }

    if (list == nullptr) {
        printf("le nombre qui vous voulez supprime nexiste pas ! \n ");
        return nullptr ;
    }
    else {
        Element *temp = list->next ;
        list->next = list->next->next;
        free(temp);
    }
    return list ;

}


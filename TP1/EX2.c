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

    if (nouveau == nullptr) {
        printf("Erreur d'allocation mémoire\n");
        return nullptr;
    }

    nouveau->donnee =  malloc(sizeof(char)*(strlen(data) + 1));

    if (nouveau->donnee == nullptr) {
        free(nouveau);
        printf("Erreur d'allocation mémoire\n");
        return nullptr;
    }

    strcpy(nouveau->donnee, data);

    nouveau->suivant = nullptr;
    nouveau->precedent = nullptr;

    return nouveau;
}

    Element *InsererEnTete(Element * tete ,char * data ) {

    Element *nouveau = CreerElement(data);
    nouveau ->suivant = tete;
    if (tete != nullptr) {
        tete->precedent =nouveau;
    }
    tete=nouveau ;
    return tete;
}

Element* supprimerElement(Element *tete , char *data) {
    Element *temp = tete ;
    while (temp != nullptr) {
        if (strcmp(temp->donnee,data)==0) {

            if (temp->precedent != nullptr ) {
                temp->precedent->suivant = temp->suivant;
            }
            else{tete = temp->suivant;}

            if (temp->suivant != nullptr) {
                temp->suivant->precedent =temp->precedent;
            }

            free(temp->donnee);
            free(temp);
            return tete;
        }

        else {
            temp = temp->suivant;
        }
    }
    printf("data no exist ! \n");
    return tete ;
}

void AffichierElement(Element * tete ) {
    int i = 0 ;
    Element * temp = tete ;
    while (temp != nullptr) {
        i++;
        printf("{ node %d , donnee :  %s } -> ",i,temp->donnee);
        temp = temp->suivant ;
    }
    printf("\n");

}

Element * InverseListe(Element* tete) {
    if (tete == nullptr) {
        printf("list est vide !\n");
        return tete;
    }
    else {
        Element *temp;
        while (tete->suivant!=nullptr) {
            temp=tete->suivant;
            tete->suivant = tete->precedent;
            tete->precedent = temp;
            tete = tete->precedent;
        }
        tete->suivant = tete->precedent;
        tete->precedent=nullptr;
    }
    return tete;
}


int main(void) {
    int n;
    Element * tete = NULL;
    printf("combien des node vous voulez inserer ? :  \n");
    scanf("%d",&n);

    getchar();

    char data[20] ;
    for (int i = 0 ; i < n ; i ++) {
        printf("entre la donnee de %d node : \n" ,i+1);
        fgets(data,20,stdin);
        data[strcspn(data, "\n")] = '\0';
        tete = InsererEnTete(tete ,data );
    }

    printf("affichage de list inserer \n");
    AffichierElement(tete);
    tete = supprimerElement(tete , "chatir");
    printf("affichage de list inserer apres elimination  \n");
    AffichierElement(tete);
    tete =InverseListe(tete);
    printf("affichage de list inserer inverse \n");
    AffichierElement(tete);

    return 0 ;


}
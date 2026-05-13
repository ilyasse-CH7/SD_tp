#include <stdio.h>
#include <stdlib.h>

typedef struct Pile
{
    int *tab;
    int somme ;
    int nb_element ;
}Pile;

Pile initialiserPile(int N)
{
    int *P = malloc(sizeof(Pile)*N);
    if (P==NULL)
    {
        printf("erreur de allocation de memoire");
        exit(1);
    }
    
}
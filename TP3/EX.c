//
// Created by ilyasse-ch7 on 5/13/26.
//

#include<stdio.h>
#include<stdlib.h>
#include<string.h>

typedef struct Noeud
{
    int id_employe ;
    char * nom ;
    float salaire ;
    struct Noeud * fd ;
    struct Noeud * fg ;
}NoeudEmp;

int EstVide(NoeudEmp * R)
{
   return  (R==nullptr);
}

NoeudEmp* FilsGauche(NoeudEmp * R)
{
    if (EstVide(R))
    {
        printf("larbre est vide \n ");
        return nullptr;
    }

    return R->fg;
}

NoeudEmp* FilsDroit(NoeudEmp * R )
{
    if (EstVide(R))
    {
        printf("larbre est vide \n");
        return nullptr ;
    }
    return R->fd;
}

//cette fct sera appele dapres insert fct pas main
NoeudEmp* CreerEmploye(int id , char *nom , float salaire)
{
    NoeudEmp *Nouveau = malloc(sizeof(NoeudEmp)); // * !
    if (Nouveau == nullptr )
    {
        printf("erreur de allocation ");
        return nullptr ;
    }
    Nouveau->id_employe = id ;
    strcpy(Nouveau->nom , nom );
    Nouveau->salaire = salaire ;


    return Nouveau ;
}

NoeudEmp* insertEmploye(NoeudEmp **R , int id , char * nom , float salaire )
{
    if ( *R == nullptr )
    {
        NoeudEmp* Nouveau = CreerEmploye(id , nom , salaire );
        *R = Nouveau;
        // ! est ce que je doit faire la verification je pense pas !
        return (*R);
    }
    else if ( (*R)-> id_employe == id )
    {
        printf("le employe est deja exist ! \n ");
        return (*R);
    }
    else if ( (*R)-> id_employe > id )
    {
        insertEmploye( &((*R)->fd), id , nom , salaire  );
    }
    else
    {
        insertEmploye( &((*R)->fg), id , nom , salaire  );
    }
}
int MasseSalariale(NoeudEmp *R )
{
    if ( R == nullptr ) { return 0 ; }

    return R-> salaire + MasseSalariale(R->fg) +MasseSalariale(R->fd);
}

NoeudEmp * RechercheEmploye(NoeudEmp * R , int id )
{
    if ( R == nullptr )
    {
        printf("l'arbre est vide \n ");
        return nullptr;
    }
    else if (R->id_employe == id )
    {
        printf("le element est trouve ! ");
        return R ;
    }
    else
    {
        if (R->id_employe > id )
        {
            RechercheEmploye(R->fg , id );
        }
        else
        {
            RechercheEmploye(R->fd , id );
        }
    }
}

NoeudEmp* TrouverMin(NoeudEmp * R)
{
    if (R == nullptr )
    {
        return nullptr  ;
    }

    else if (R-> fg == nullptr)return R ;
    return TrouverMin( R-> fg);
}

NoeudEmp* SupprimerEmploye(NoeudEmp* R , int id)
{
    if (R == nullptr)
    {
        printf("l'arbre est vide  \n");
        return R ;
    }
}

#include <stdio.h>
#include "etudiant.h"
#include "stats.h"

void afficher_etudiant(const Etudiant *e)
{
    int i;
    double moyenne = calculer_moyenne(e->notes, NB_NOTES_MAX);

    printf("Matricule : %d\n", e->id);
    printf("Nom       : %s\n", e->nom);
    printf("Notes     :");
    for (i = 0; i < NB_NOTES_MAX; i++)
        printf(" %.2f", e->notes[i]);
    printf("\n");
    printf("Moyenne   : %.2f\n", moyenne);
    printf("Mention   : %s\n", determiner_mention(moyenne));
}
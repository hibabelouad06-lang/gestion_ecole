#include <stdio.h>
#include <string.h>
#include "etudiant.h"

int main(void)
{
    Etudiant e1 = { 1, "", { 15.5, 17.0, 16.0, 18.0 } };
    Etudiant e2 = { 2, "", { 8.0, 10.5, 9.0, 7.5 } };

    strcpy(e1.nom, "Alami Youssef");
    strcpy(e2.nom, "Bennani Sara");

    afficher_etudiant(&e1);
    printf("\n");
    afficher_etudiant(&e2);

    return 0;
}
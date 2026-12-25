#include <stdio.h>
#include <stdlib.h>
int main()
{
    float U[3], V[3], Produit_scalaire = 0;
    int i;
    for (i = 0; i < 3; i++)
    {
        printf("veuilliez entrer l'element %d de vecteur U :\n", i + 1);
        scanf("%f", &U[i]);
        printf("veuilliez entrer l'element %d de vecteur V :\n", i + 1);
        scanf("%f", &V[i]);
    }
    for (i = 0; i < 3; i++)
    {
        Produit_scalaire = (U[i] * V[i]) + Produit_scalaire;
    }
    printf("le produit scalaire de U.V vaut :%.2f\n", Produit_scalaire);

    return 0;
}
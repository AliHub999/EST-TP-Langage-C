#include <stdio.h>
#include <stdlib.h>
int main()
{
    int i;
    float M = 1, T[10], Produit = 1, S = 0;
    for (i = 0; i < 10; i++)
    {
        printf("veuillez entrer le reel numero %d :", i + 1);
        scanf("%f", &T[i]);
        S = S + T[i];
        Produit = Produit * T[i];
    }
    M = S / 10;
    printf("la somme vaut : %.2f\n ", S);
    printf("la moyenne vaut : %.2f\n", M);
    printf("le produit vaut :%.2f\n", Produit);
    return 0;
}
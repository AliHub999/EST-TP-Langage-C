#include <stdio.h>

void compter_chiffres(int n)
{
    int compteur = 0;
    if (n == 0)
    {
        compteur = 1;
    }
    else
    {
        while (n != 0)
        {
            n = n / 10;
            compteur = compteur + 1;
        }
    }

    printf("Ce nombre contient %d chiffre\n", compteur);
}

int main()
{
    int nombre;

    printf("Entrez un entier : ");
    scanf("%d", &nombre);

    compter_chiffres(nombre);

    return 0;
}
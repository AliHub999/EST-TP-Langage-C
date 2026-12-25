#include <stdio.h>

void premier()
{
    int N, i;
    int compteur = 0;

    printf("Veuillez entrer un entier :\n");
    scanf("%d", &N);

    for (i = 1; i <= N; i++)
    {
        if (N % i == 0)
        {
            compteur = compteur + 1;
        }
    }

    if (compteur == 2)
    {
        printf("Le nombre %d est premier.\n", N);
    }
    else
    {
        printf("Le nombre %d n'est pas premier.\n", N);
    }
}

int main()
{
    premier();
    return 0;
}
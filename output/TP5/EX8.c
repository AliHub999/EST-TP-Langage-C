#include <stdio.h>

int main()
{
    int n, i;
    int *pn = &n;
    int *pi = &i;

    printf("Entrez un entier positif non nul : ");
    scanf("%d", pn);
    if (*pn <= 0)
    {
        printf("Erreur : le nombre doit etre strictement positif.\n");
    }
    else
    {
        printf("Les diviseurs de %d sont : ", *pn);

        for (*pi = 1; *pi <= *pn; (*pi)++)
        {
            if (*pn % *pi == 0)
            {
                printf("%d ", *pi);
            }
        }
    }

    return 0;
}
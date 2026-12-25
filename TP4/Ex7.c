#include <stdio.h>
#include <stdlib.h>
int main()
{
    int i, T[10], n, compteur_occ = 0;
    for (i = 0; i < 10; i++)
    {
        printf("entrer le nombre %d\n:", i + 1);
        scanf("%d", &T[i]);
    }
    printf("veuillez entrer un entier n\n ");
    scanf("%d", &n);
    for (i = 0; i < 10; i++)
    {
        if (n == T[i])
        {
            compteur_occ += 1;
        }
    }
    printf("le nombre d'occurence vaut :%d\n", compteur_occ);
    return 0;
}

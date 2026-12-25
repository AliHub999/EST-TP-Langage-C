#include <stdio.h>
#include <stdlib.h>
int main()
{
    int T[10], i, n;
    for (i = 0; i < 10; i++)
    {
        printf("veuilliez entrer l'entier numero %d:\n", i + 1);
        scanf("%d", &T[i]);
    }
    printf("veuillez saisir un entier n :\n ");
    scanf("%d", &n);
    for (i = 0; i < 10; i++)
    {
        if (n == T[i])
        {
            printf("n se trouve dans le tableau\n");
            break;
        }
        else
        {
            printf("n ne se trouve pas dans le tableau :\n");
        }
        break;
    }
    return 0;
}
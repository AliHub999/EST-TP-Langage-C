#include <stdio.h>
#include <stdlib.h>

int main()
{
    int T[10], i, min;

    for (i = 0; i < 10; i++)
    {
        printf("Veuillez entrer l'entier %d :\n", i + 1);
        scanf("%d", &T[i]);
    }

    min = T[0];
    for (i = 1; i < 10; i++)
    {
        if (T[i] < min)
            min = T[i];
    }

    printf("Le minimum est : %d\n", min);

    return 0;
}
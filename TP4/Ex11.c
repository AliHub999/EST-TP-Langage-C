#include <stdio.h>
#include <stdlib.h>

int main()
{
    int N, i, d;
    int nb = 0, candidat = 2, premier;

    printf("Veuillez entrer N :\n");
    scanf("%d", &N);

    int T[N];

    while (nb < N)
    {
        premier = 1;
        for (d = 2; d < candidat; d++)
        {
            if (candidat % d == 0)
                premier = 0;
        }
        if (premier == 1)
        {
            T[nb] = candidat;
            nb++;
        }
        candidat++;
    }

    printf("Les %d premiers nombres premiers sont :\n", N);
    for (i = 0; i < N; i++)
    {
        printf("%d ", T[i]);
    £}

    return 0;
}
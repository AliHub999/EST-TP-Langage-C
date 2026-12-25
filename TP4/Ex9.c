#include <stdio.h>
#include <stdlib.h>
int main()
{
    int i;
    float T[20], somme = 1000;
    for (i = 0; i < 20; i++)
    {
        somme = somme * 1.02;
        T[i] = somme;
    }
    for (i = 0; i < 20; i++)
    {
        printf("a l'annee %d la somme de mohamed vaut :%.2fDH\n", i + 1, T[i]);
    }
    return 0;
}

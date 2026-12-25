// EX9
#include <stdio.h>
#include <stdlib.h>
int main()
{
    int T[10];
    int N;
    int *P;
    P = T;
    printf("veuillez saisir la taille du tableau \n ");
    scanf("%d", &N);
    printf("veuillez saisir les elements du tableau \n: ");
    for (P = T; P < T + N; P++)
    {
        printf("T[%d]=", P - T);
        scanf("%d", P);
    }
    printf("les elements du tableau sont : ");
    for (P = T; P < N + T; P++)
        printf("%d\t", *P);
    return 0;
}
#include <stdio.h>
#include <stdlib.h>
int main()
{
    int n;
    float *paire;
    float *impaire;
    printf("veuillez entrer un nombre :\n");
    scanf("%d", &n);
    if (n % 2 == 0)
        printf("le nombre est paire \n", *paire);
    else
        printf("le nombre est impaire \n", *impaire);
    return 0;
}
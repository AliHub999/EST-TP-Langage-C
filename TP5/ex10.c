#include <stdio.h>
#include <stdlib.h>
float calculer_double(float x)
{
    float doublex;
    doublex = (x * 2);
    return (doublex);
}
float calculer_carre(float x)
{
    float carre;
    carre = x * x;
    return (carre);
}
int main()
{
    float x;
    printf("veuillez entrer un reel :\n");
    scanf("%f", &x);
    printf("le double de %.2f vaut :%.2f\n ", x, calculer_double(x));
    printf("le carre de %.2f vaut :%.2f\n ", x, calculer_carre(x));
    return 0;
}
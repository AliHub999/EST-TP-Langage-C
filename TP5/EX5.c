#include <stdio.h>
#include <stdlib.h>
float cercle()
{
    float pi = 3.14;
    float Rayon, diametre, perimetre, Surface;
    printf("veillez entrer le rayon du cercle \n");
    scanf("%f", &Rayon);
    diametre = Rayon + Rayon;
    Surface = pi * Rayon * Rayon;
    perimetre = 2 * pi * Rayon;
    printf("le diametre du cercle vaut: %.2f\n le perimetre: %.2f\n la Surface: %.2f\n", diametre, perimetre, Surface);
    return (diametre);
    return (Surface);
    return (perimetre);
}
int main()
{
    cercle();
    return 0;
}

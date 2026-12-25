#include <stdio.h>
#include <stdlib.h>
int main()
{
    float A, B;
    float *P1;
    float *P2;
    P1 = &A;
    P2 = &B;
    printf("veuillez entrer la valeur de A : \n");
    scanf("%f", P1);
    printf("veuillez entrer la valeur de B : \n");
    scanf("%f", P2);
    printf("A + B = %.2f \n", *P1 + *P2);
    printf("A - B = %.2f \n", *P1 - *P2);
    printf("A * B = %.2f \n", *P1 * *P2);
    if (*P2 != 0)
        printf("A / B = %.2f", *P1 / *P2);
    else
        printf("imposssible\n");
    return 0;
}
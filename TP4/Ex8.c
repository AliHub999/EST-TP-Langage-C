#include <stdio.h>
#include <stdlib.h>
int main()
{
    int i;
    float somme = 0, moyenne, T[10];
    for (i = 0; i < 10; i++)
    {

        printf("veuillez entrer la note %d\n :", i + 1);
        scanf("%f", &T[i]);

        somme = somme + T[i];
    }
    printf("la somme vaut :%.2f\n", somme);
    moyenne = (somme) / 10.0;
    printf("la moyenne vaut %.2f\n", moyenne);
    for (i = 0; i < 10; i++)
    {
        if (T[i] > moyenne)
        {
            printf("les notes superieurs a la moyenne sont :%.2f\n", T[i]);
        }
    }
    return 0;
}
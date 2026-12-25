#include <stdio.h>
#include <stdlib.h>
int main()
{
    int  i, Age;
    float Somme ;
    Somme = 0;
    printf("veuillez entrer l'age de amal :\n");
    scanf("%d", &Age);
    for (i = 0; i < Age; i++)
    {
        Somme = 500 + 3 * Age;
    }
    printf("Amal aura :%.2f\n ", Somme);
    return 0;
}
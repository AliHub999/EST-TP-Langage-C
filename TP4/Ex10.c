#include <stdio.h>
#include <stdlib.h>
int main()
{
    float T[6], temp = 0;
    int i;
    for (i = 0; i < 6; i++)
    {
        printf("veuillez entrer le nombre %d\n:", i + 1);
        scanf("%f", &T[i]);
    }
    for (i = 0; i < 3; i++)
    {
        temp = T[i];
        T[i] = T[5 - i];
        T[5 - i] = temp;
    }

    for (i = 0; i < 6; i++)
    {
        printf("%.2f\n", T[i]);
    }

    return 0;
}
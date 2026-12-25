#include <stdio.h>
#include <math.h>

float cube()
{
    float n, result;
    printf("Veuillez entrer un nombre reel : \n");
    scanf("%f", &n);

    result = pow(n, 3);
    printf("Le nombre au cube de %.2f vaut : %.2f\n", n, result);
    
    return result;
}

int main()
{
    cube();

    return 0;
}
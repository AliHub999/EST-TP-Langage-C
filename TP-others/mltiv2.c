#include <stdio.h>
#include <stdlib.h>
int A, B;
void signeAB()
{
    if (A * B > 0)
    {
        printf("les deux nombres ont le meme signe \n");
    }
    else if (A * B < 0)
    {
        printf("les deux nombres ont des signes differents \n");
    }
}
int minimumAB()
{
    if (A > B)
    {
        return B;
    }
    else
    {
        return A;
    }
}
int maximumAB()
{
    if (A > B)
    {
        return A;
    }
    else
    {
        return B;
    }
}

int main()
{
    printf("veillez entrer deux valeurs A et B :\n");
    scanf("%d%d", &A, &B);
    signeAB();
    printf("le maximum vaut:%d\n", maximumAB());
    printf("le minimum vaut:%d\n", minimumAB());
    return 0;
}
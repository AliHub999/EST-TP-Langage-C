#include <stdio.h>
#include <stdlib.h>
void signe(int A, int B)
{
    if (A * B > 0)
    {
        printf("A et B ont le meme signe \n ");
    }
    else
    {
        printf("A et B ont des signes differents signe \n");
    }
}
int minimum(int A, int B)
{
    if (A < B)
    {
        return A;
    }
    else
    {
        return B;
    }
}
int maximum(int A, int B)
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
    int A, B;
    printf("veuillez entrer deux valeurs A et B :");
    scanf("%d%d", &A, &B);
    signe(A, B);
    printf("le maximum vaut : %d\n", maximum(A, B));
    printf("le minimum vaut : %d\n", minimum(A, B));
    return 0;
}
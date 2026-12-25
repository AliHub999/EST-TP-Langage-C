// EX1
#include <stdio.h>
#include <stdlib.h>
int main()
{
    int T[10], i, n;
    for (i = 0; i < 10; i++)
    {
        T[i] = 0;
    }
    for (i = 0; i < 10; i++)
    {
        printf("la valeur du nombre %d vaut : %d\n", i + 1, T[i]);
    }
    return 0;
}

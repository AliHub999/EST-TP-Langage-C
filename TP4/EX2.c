#include <stdio.h>
int main()
{
    char T[6];
    int i;
    T[0] = 'a';
    T[1] = 'e';
    T[2] = 'i';
    T[3] = 'y';
    T[4] = 'o';
    T[5] = 'u';
    for (i = 0; i < 6; i++)
    {
        printf("T[%d] vaut : %c\n", i, T[i]);
        }
    return 0;
}

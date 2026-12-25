#include <stdio.h>
int table_multi(int x)
{
    int i, table = 0;
    printf("veuilliez entrer entier positif :\n ");
    scanf("%d", &x);
    for (i = 0; i < 10; i++)
    {

        table = i * x;
        printf("%d * %d = %d\n ", i, x, table);
    }
    return (table);
}
int main()
{
    int x, i;
    table_multi(x);
    return 0;
}
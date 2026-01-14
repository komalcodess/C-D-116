#include <stdio.h>

int main()
{
    int a[10][10], t[10][10];
    int n, i, j, flag = 1;

    printf("Enter order of matrix: ");
    scanf("%d", &n);

    printf("Enter matrix elements:\n");
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            t[j][i] = a[i][j];
        }
    }

    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            if (a[i][j] != t[i][j])
            {
                flag = 0;
            }
        }
    }

    if (flag == 1)
        printf("Matrix is Symmetric");
    else
        printf("Matrix is NOT Symmetric");

    return 0;
}

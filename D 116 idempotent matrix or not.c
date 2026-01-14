#include <stdio.h>

int main()
{
    int a[10][10], m[10][10], r[10][10];
    int n, i, j, k, flag = 1;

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
            m[i][j] = 0;
            for (k = 0; k < n; k++)
            {
                m[i][j] = m[i][j] + a[i][k] * a[k][j];
            }
        }
    }

    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            if (m[i][j] != a[i][j])
            {
                flag = 0;
            }
        }
    }

    if (flag == 1)
        printf("Matrix is Idempotent");
    else
        printf("Matrix is NOT Idempotent");

    return 0;
}

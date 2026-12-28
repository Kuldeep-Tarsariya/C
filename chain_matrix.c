#include <stdio.h>

#define MAX 100
#define INF 999999

int main()
{
    int n;

    printf("Enter number of matrices: ");
    scanf("%d", &n);

    int p[n + 1];

    printf("Enter dimensions array: ");
    for(int i = 0; i <= n; i++)
    {
        scanf("%d", &p[i]);
    }

    int m[MAX][MAX];
    int kMatrix[MAX][MAX];

    // Diagonal elements = 0
    for(int i = 1; i <= n; i++)
    {
        m[i][i] = 0;
    }

    // Chain length
    for(int L = 2; L <= n; L++)
    {
        for(int i = 1; i <= n - L + 1; i++)
        {
            int j = i + L - 1;

            m[i][j] = INF;

            for(int k = i; k < j; k++)
            {
                int cost = m[i][k] + m[k + 1][j]
                         + p[i - 1] * p[k] * p[j];

                if(cost < m[i][j])
                {
                    m[i][j] = cost;
                    kMatrix[i][j] = k;
                }
            }
        }
    }

    // Display M Matrix
    printf("\nM Matrix (Cost Matrix):\n");

    for(int i = 1; i <= n; i++)
    {
        for(int j = 1; j <= n; j++)
        {
            if(i > j)
                printf("0\t");
            else
                printf("%d\t", m[i][j]);
        }
        printf("\n");
    }

    // Display K Matrix
    printf("\nK Matrix (Split Matrix):\n");

    for(int i = 1; i <= n; i++)
    {
        for(int j = 1; j <= n; j++)
        {
            if(i >= j)
                printf("0\t");
            else
                printf("%d\t", kMatrix[i][j]);
        }
        printf("\n");
    }

    printf("\nMinimum number of multiplications = %d\n", m[1][n]);

    return 0;
}
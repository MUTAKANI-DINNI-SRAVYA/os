#include <stdio.h>

int main()
{
    int i, j, k, n, m;

    printf("enter the no of processes: ");
    scanf("%d", &n);

    printf("enter the no of resources: ");
    scanf("%d", &m);

    int alloc[n][m], max[n][m], need[n][m], available[m];

    printf("enter the allocation matrix:\n");
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < m; j++)
        {
            scanf("%d", &alloc[i][j]);
        }
    }

    printf("enter the max matrix:\n");
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < m; j++)
        {
            scanf("%d", &max[i][j]);
        }
    }

    printf("enter the available resources:\n");
    for (i = 0; i < m; i++)
    {
        scanf("%d", &available[i]);
    }

    // Need matrix
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < m; j++)
        {
            need[i][j] = max[i][j] - alloc[i][j];
        }
    }

    int finish[n], safestate[n];
    for (i = 0; i < n; i++)
        finish[i] = 0;

    int work[m];
    for (i = 0; i < m; i++)
        work[i] = available[i];

    int count = 0;

    while (count < n)
    {
        int found = 0;

        for (i = 0; i < n; i++)
        {
            if (finish[i] == 0)
            {
                for (j = 0; j < m; j++)
                {
                    if (need[i][j] > work[j])
                        break;
                }

                if (j == m)
                {
                    for (k = 0; k < m; k++)
                    {
                        work[k] += alloc[i][k];
                    }

                    safestate[count++] = i;
                    finish[i] = 1;
                    found = 1;
                }
            }
        }

        if (found == 0)
        {
            printf("\nSystem is NOT in safe state\n");
            return 0;
        }
    }

    printf("\nSystem is in SAFE state\nSafe sequence: ");
    for (i = 0; i < n; i++)
    {
        printf("P%d ", safestate[i]);
    }

    return 0;
}
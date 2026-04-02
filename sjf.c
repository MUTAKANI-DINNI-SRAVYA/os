#include <stdio.h>
int main()
{
    int i, n, j;
    printf("enter the no of processes");
    scanf("%d", &n);
    int bt[n], wt[n], tat[n], p[n];

    printf("enter the burst time for each process\n");
    for (i = 0; i < n; i++)
    {
        printf("p%d", i + 1);
        scanf("%d", &bt[i]);
        p[i] = i + 1;
    }
    for (i = 0; i < n - 1; i++)
    {
        for (j = i + 1; j < n; j++)
        {
            if (bt[i] > bt[j])
            {
                int temp = bt[i];
                bt[i] = bt[j];
                bt[j] = temp;
                temp = p[i];
                p[i] = p[j];
                p[j] = temp;
            }
        }
    }
    wt[0] = 0;
    for (i = 1; i < n; i++)
    {
        wt[i] = wt[i - 1] + bt[i - 1];
    }
    for (i = 0; i < n; i++)
    {
        tat[i] = wt[i] + bt[i];
    }
    printf("process\tburst time\twaiting time\tturn around time\n");
    for (i = 0; i < n; i++)
    {
        printf("p%d\t\t\t%d\t\t\t%d\t\t\t%d\n", i + 1, bt[i], wt[i], tat[i]);
    }
    return 0;
}

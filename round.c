#include <stdio.h>
int main()
{
    int n, i, time = 0, remain, tq;
    printf("enter the no of processes");
    scanf("%d", &n);
    int bt[n], wt[n], tat[n], rem_bt[n];
    printf("\n enter the burst time for each process:\n");
    for (i = 0; i < n; i++)
    {
        printf("p%d ", i + 1);
        scanf("%d", &bt[i]);
        rem_bt[i] = bt[i];
    }
    printf("enter the time quantum");
    scanf("%d", &tq);
    remain = n;
    while (remain != 0)
    {
        for (i = 0; i < n; i++)
        {
            if (rem_bt[i] > 0)
            {
                if (rem_bt[i] <= tq)
                {

                    time += rem_bt[i];
                    wt[i] = time - bt[i];
                    rem_bt[i] = 0;
                    remain--;
                }
                else
                {
                    time += tq;
                    rem_bt[i] -= tq;
                }
            }
        }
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

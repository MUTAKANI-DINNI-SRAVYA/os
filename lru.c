#include <stdio.h>
int main()
{
    int n, f, i, j, k = 0, flag, pagefaults = 0, pos;
    int pages[50], frames[20], time[10];
    printf("enter the no of pages");
    scanf("%d", &n);
    printf("enter the page reference string");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &pages[i]);
    }
    printf("enter the no of frames");
    scanf("%d", &f);
    for (i = 0; i < f; i++)
    {
        frames[i] = -1;
        time[i] = 0;
    }
    for (i = 0; i < n; i++)
    {
        flag = 0;
        for (j = 0; j < f; j++)
        {
            if (frames[j] == pages[i])
            {
                flag = 1;
                time[j] = i;
                break;
            }
        }
        if (flag == 0)
        {
            int min = time[0];
            pos = 0;
            for (j = 1; j < f; j++)
            {
                if (time[j] < min)
                {
                    min = time[j];
                    pos = j;
                }
            }
            frames[pos] = pages[i];
            time[pos] = i;
            pagefaults++;
        }

        printf("%d\t", pages[i]);
        for (j = 0; j < f; j++)
        {
            if (frames[j] != -1)
            {
                printf("%d  ", frames[j]);
            }
            else
            {
                printf("-");
            }
        }
        printf("\n");
    }
    printf("total page faults %d", pagefaults);
    return 0;
}
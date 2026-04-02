#include <stdio.h>
int main()
{
    int n, f, i, j, k = 0, flag, pagefaults = 0;
    int pages[50], frames[20];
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
    }
    for (i = 0; i < n; i++)
    {
        flag = 0;
        for (j = 0; j < f; j++)
        {
            if (frames[j] == pages[i])
            {
                flag = 1;
                break;
            }
        }
        if (flag == 0)
        {
            frames[k] = pages[i];
            k = (k + 1) % f;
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
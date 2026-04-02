#include <stdio.h>

int main()
{
    int n, f, i, j, k, flag, pagefaults = 0, pos;
    int pages[50], frames[20];

    printf("enter the no of pages: ");
    scanf("%d", &n);

    printf("enter the page reference string:\n");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &pages[i]);
    }

    printf("enter the no of frames: ");
    scanf("%d", &f);

    for (i = 0; i < f; i++)
    {
        frames[i] = -1;
    }

    for (i = 0; i < n; i++)
    {
        flag = 0;

        // Check HIT
        for (j = 0; j < f; j++)
        {
            if (frames[j] == pages[i])
            {
                flag = 1;
                break;
            }
        }

        // Page Fault
        if (flag == 0)
        {
            int farthest = -1;
            pos = -1;

            for (j = 0; j < f; j++)
            {
                int found = 0;

                for (k = i + 1; k < n; k++)
                {
                    if (frames[j] == pages[k])
                    { // ✅ fixed
                        found = 1;

                        if (k > farthest)
                        {
                            farthest = k; // ✅ fixed
                            pos = j;
                        }
                        break;
                    }
                }

                if (found == 0)
                {
                    pos = j;
                    break;
                }
            }

            frames[pos] = pages[i]; // ✅ inside
            pagefaults++;
        }

        // Printing
        printf("%d\t", pages[i]);
        for (j = 0; j < f; j++)
        {
            if (frames[j] != -1)
                printf("%d ", frames[j]);
            else
                printf("- ");
        }
        printf("\n");
    }

    printf("Total Page Faults = %d\n", pagefaults);

    return 0;
}
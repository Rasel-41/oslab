
#include <stdio.h>

int main()
{
    int pages[50], frames[10];
    int n, f, i, j, k;
    int found, pos, farthest;
    int pageFault = 0;

    printf("Enter number of pages: ");
    scanf("%d", &n);

    printf("Enter page reference string:\n");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &pages[i]);
    }

    printf("Enter number of frames: ");
    scanf("%d", &f);

    for(i = 0; i < f; i++)
    {
        frames[i] = -1;
    }

    printf("\nPage\tFrames\t\tStatus\n");

    for(i = 0; i < n; i++)
    {
        found = 0;

        for(j = 0; j < f; j++)
        {
            if(frames[j] == pages[i])
            {
                found = 1;
                break;
            }
        }

        if(found == 0)
        {
            pos = -1;
            farthest = -1;

            for(j = 0; j < f; j++)
            {
                if(frames[j] == -1)
                {
                    pos = j;
                    break;
                }

                for(k = i + 1; k < n; k++)
                {
                    if(frames[j] == pages[k])
                    {
                        break;
                    }
                }

                if(k > farthest)
                {
                    farthest = k;
                    pos = j;
                }
            }

            frames[pos] = pages[i];
            pageFault++;
        }

        printf("%d\t", pages[i]);

        for(j = 0; j < f; j++)
        {
            printf("%d ", frames[j]);
        }

        if(found == 0)
            printf("\tPage Fault");
        else
            printf("\tHit");

        printf("\n");
    }

    printf("\nTotal Page Faults = %d", pageFault);
    printf("\nTotal Page Hits = %d\n", n - pageFault);

    return 0;
}


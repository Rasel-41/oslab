
#include <stdio.h>

int main()
{
    int pages[50], frames[10];
    int n, f;
    int i, j, k;
    int pageFault = 0;
    int time[10], counter = 0;
    int found, least;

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
        time[i] = 0;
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
                counter++;
                time[j] = counter;
                break;
            }
        }

        if(found == 0)
        {
            least = 0;

            for(j = 0; j < f; j++)
            {
                if(frames[j] == -1)
                {
                    least = j;
                    break;
                }

                if(time[j] < time[least])
                {
                    least = j;
                }
            }

            frames[least] = pages[i];

            counter++;
            time[least] = counter;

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

    printf("\nTotal Page Faults = %d\n", pageFault);
    printf("Total Page Hits = %d\n", n - pageFault);

    return 0;
}


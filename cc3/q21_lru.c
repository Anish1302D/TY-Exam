/* Q21: LRU page replacement   (Slips 9, 20)
   Reference string: 12, 15, 12, 18, 6, 8, 11, 12, 19, 12, 6, 8, 12, 15, 19, 8 */
#include <stdio.h>

int main() {
    int pages[16] = {12, 15, 12, 18, 6, 8, 11, 12, 19, 12, 6, 8, 12, 15, 19, 8};
    int n = 16, frames[5], last[5], f, i, j;
    int found, pos, time = 0, faults = 0, hits = 0;

    printf("Enter number of frames: ");
    scanf("%d", &f);

    for (i = 0; i < f; i++) {
        frames[i] = -1;
        last[i] = 0;
    }

    printf("\nPage\tFrames\n");
    for (i = 0; i < n; i++) {
        found = 0;
        time++;
        for (j = 0; j < f; j++)
            if (frames[j] == pages[i]) {
                found = 1;
                last[j] = time;                   // page used now
                hits++;
            }

        if (found == 0) {
            pos = 0;                              // frame with oldest last-use time
            for (j = 1; j < f; j++)
                if (last[j] < last[pos])
                    pos = j;
            frames[pos] = pages[i];
            last[pos] = time;
            faults++;
        }

        printf("%d\t", pages[i]);
        for (j = 0; j < f; j++) {
            if (frames[j] == -1) printf("- ");
            else                 printf("%d ", frames[j]);
        }
        printf("\n");
    }
    printf("\nTotal page faults = %d\n", faults);
    printf("Total page hits   = %d\n", hits);
    return 0;
}

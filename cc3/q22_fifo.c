/* Q22: FIFO page replacement, 12 pages, 3 frames   (Slip 3)
   Reference string: 7 0 1 2 0 3 0 4 2 3 0 3 */
#include <stdio.h>

int main() {
    int pages[20], frames[5], n, f, i, j;
    int found, next = 0, faults = 0;

    printf("Enter length of reference string: ");
    scanf("%d", &n);
    printf("Enter the reference string: ");
    for (i = 0; i < n; i++)
        scanf("%d", &pages[i]);
    printf("Enter number of frames: ");
    scanf("%d", &f);

    for (i = 0; i < f; i++)
        frames[i] = -1;

    printf("\nPage\tFrames\n");
    for (i = 0; i < n; i++) {
        found = 0;
        for (j = 0; j < f; j++)
            if (frames[j] == pages[i])
                found = 1;

        if (found == 0) {
            frames[next] = pages[i];              // replace the oldest page
            next = (next + 1) % f;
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
    return 0;
}

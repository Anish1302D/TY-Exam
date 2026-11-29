/* Q20: Optimal page replacement, 3 frames   (Slips 5, 11, 15)
   Reference string: 1 2 3 2 1 5 2 1 6 2 */
#include <stdio.h>

int main() {
    int pages[20], frames[5], n, f, i, j, k;
    int found, pos, farthest, faults = 0;

    printf("Enter number of pages: ");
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
            pos = -1;
            for (j = 0; j < f; j++)               // look for an empty frame
                if (frames[j] == -1) {
                    pos = j;
                    break;
                }

            if (pos == -1) {                      // replace page used farthest in future
                farthest = -1;
                for (j = 0; j < f; j++) {
                    for (k = i + 1; k < n; k++)
                        if (frames[j] == pages[k])
                            break;
                    if (k > farthest) {           // k = n means never used again
                        farthest = k;
                        pos = j;
                    }
                }
            }
            frames[pos] = pages[i];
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

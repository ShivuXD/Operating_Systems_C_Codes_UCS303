#include <stdio.h>

int main(void){
    int m, n;
    printf("Enter number of page references: ");
    if(scanf("%d", &m) != 1 || m <= 0) return 1;
    int page[m];

    printf("Enter reference string: ");
    for(int i = 0; i < m; i++){
        if(scanf("%d", &page[i]) != 1 || page[i] < 0) return 1;
    }

    printf("Enter number of frames: ");
    if(scanf("%d", &n) != 1 || n <= 0) return 1;
    int frame[n];

    for(int j = 0; j < n; j++){
        frame[j] = -1;
    }

    int hits = 0, faults = 0;

    for(int i = 0; i < m; i++){
        int found = 0;

        for(int j = 0; j < n; j++){
            if(frame[j] == page[i]){
                found = 1;
                break;
            }
        }

        if(found){
            hits++;
            printf("Page %d: Hit | ", page[i]);
        }
        else{
            int idx = -1, farthest = -1;

            for(int j = 0; j < n; j++){
                if(frame[j] == -1){
                    idx = j;
                    break;
                }

                int k;
                for(k = i + 1; k < m; k++){
                    if(page[k] == frame[j])
                        break;
                }

                if(k > farthest){
                    farthest = k;
                    idx = j;
                }
            }
            printf("Page %d: Fault | ", page[i]);
            if(frame[idx] != -1)
                printf("Replaced: %d | ", frame[idx]);
            frame[idx] = page[i];
            faults++;
        }

        for(int j = 0; j < n; j++){
            if(frame[j] == -1) printf("- ");
            else printf("%d ", frame[j]);
        }
        printf("\n");
    }

    printf("Hits: %d\n", hits);
    printf("Faults: %d\n", faults);
    return 0;
}

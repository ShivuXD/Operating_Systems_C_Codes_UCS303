#include <stdio.h>

int main(){
    int m,n;
    printf("Enter no. of pages: ");
    scanf("%d", &m);
    int page[m];
    printf("Enter pages: \n");
    for(int i = 0; i < m; i++){
        scanf("%d", &page[i]);
    }
    printf("Enter no. of frames: ");
    scanf("%d", &n);
    
    int frame[n], last[n];
    for(int i = 0; i < n; i++){
        frame[i] = -1;
        last[i] = -1;
    }

    int hits = 0, faults = 0;

    for(int i = 0; i < m; i++){
        int found = 0;
        for(int j = 0; j < n; j++){
            if(frame[j] == page[i]){
                found = 1;
                last[j] = i;
                break;
            }
        }
        if(found == 1){
            hits++;
        } else {
            int idx = 0;
            for(int j = 0; j < n; j++){
                if(last[j] < last[idx]){
                    idx = j;
                }
            }
            frame[idx] = page[i];
            last[idx] = i;
            faults++;
        }

        printf("Hits: %d, Faults: %d", hits, faults);
        return 0;
    }

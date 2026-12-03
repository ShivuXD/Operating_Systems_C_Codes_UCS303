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
    
    int frame[n];
    for(int i = 0; i < n; i++){
        frame[i] = -1;
    }

    int pos = 0, faults = 0, hits = 0;
    
    for(int i = 0; i < n; i++){
        int found = 0;
        for(int j = 0; j < m; j++{
            if(frame[j] == [i]){
                found = 1;
                break;
            }
        }

        if(found == 1){
            hits++;
        } else {
            frame[pos] = page[i];
            pos = (pos + 1) % m;
            faults++;
        }
    }

    printf("Hits: %d, Faults: %d", hits, faults);
    return 0;
}

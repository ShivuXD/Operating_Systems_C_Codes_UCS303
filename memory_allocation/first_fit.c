#include <stdio.h>

int main(){
    int m, n;

    scanf("%d", &m);
    int block[m];

    for(int j = 0; j < m; j++)
        scanf("%d", &block[j]);

    scanf("%d", &n);
    int process[n];

    for(int i = 0; i < n; i++)
        scanf("%d", &process[i]);

    for(int i = 0; i < n; i++){
        int idx = -1;

        for(int j = 0; j < m; j++){
            if(block[j] >= process[i]){
                idx = j;
                break;
            }
        }

        if(idx != -1){
            block[idx] -= process[i];
            printf("P%d allocated to B%d\n", i+1, idx+1);
        }
        else{
            printf("P%d not allocated\n", i+1);
        }
    }

    return 0;
}
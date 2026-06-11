#include <stdio.h>
#include <stdbool.h>

#define P 3   // number of processes
#define R 3   // number of resource types

int main() {
    int available[R] = {3, 3, 2};

    int max[P][R] = {
        {7, 5, 3},
        {3, 2, 2},
        {9, 0, 2}
    };

    int allocation[P][R] = {
        {0, 1, 0},
        {2, 0, 0},
        {3, 0, 2}
    };

    int need[P][R];

    // Step 1: Calculate Need = Max - Allocation
    for(int i = 0; i < P; i++) {
        for(int j = 0; j < R; j++) {
            need[i][j] = max[i][j] - allocation[i][j];
        }
    }

    // Step 2: Initialize
    int work[R];
    bool finish[P] = {false};

    for(int i = 0; i < R; i++) {
        work[i] = available[i];
    }

    int safeSeq[P];
    int count = 0;

    // Step 3: Find Safe Sequence
    while(count < P) {
        bool found = false;

        for(int i = 0; i < P; i++) {
            if(!finish[i]) {
                int j;
                for(j = 0; j < R; j++) {
                    if(need[i][j] > work[j])
                        break;
                }

                // if all needs are satisfied
                if(j == R) {
                    for(int k = 0; k < R; k++) {
                        work[k] += allocation[i][k];
                    }

                    safeSeq[count++] = i;
                    finish[i] = true;
                    found = true;
                }
            }
        }

        if(!found) {
            printf("System is NOT in safe state ❌\n");
            return 0;
        }
    }

    // Step 4: Print Safe Sequence
    printf("System is in SAFE state ✅\n");
    printf("Safe sequence: ");

    for(int i = 0; i < P; i++) {
        printf("P%d ", safeSeq[i]);
    }

    return 0;
}
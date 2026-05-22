#include <stdio.h>
#include <stdlib.h>

#define SIZE 1000

int main(int argc, char *argv[]) {

    int target = atoi(argv[1]);
    int n = argc - 2;

    int arr[n];

    for (int x = 0; x < n; x++) {
        arr[x] = atoi(argv[x + 2]);
    }

    int hash[SIZE];

    // initialize hash
    for (int i = 0; i < SIZE; i++) {
        hash[i] = -1;
    }

    for (int i = 0; i < n; i++) {

        int comp = target - arr[i];

        int idx = comp % SIZE;
        if (idx < 0) idx += SIZE;

        if (hash[idx] != -1) {
            printf("Indices: %d and %d\n", hash[idx], i);
            return 0;
        }

        int val_idx = arr[i] % SIZE;
        if (val_idx < 0) val_idx += SIZE;

        hash[val_idx] = i;
    }

    return 0;
}
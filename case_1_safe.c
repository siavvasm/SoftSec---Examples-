#include <stdio.h>

int computeIndex(int x, int y, int z) {
    return x + y + z;
}

int main(void) {
    int arr[100];
    /* ... */
    int i = computeIndex(40, 50, 10);
    /* ... */
    if (i >= 0 && i < (int)(sizeof(arr) / sizeof(arr[0]))) {
        arr[i] = 7;
    } else {
        printf("Invalid index: %d\n", i);
    }

    printf("%d\n", arr[0]);

    return 0;
}
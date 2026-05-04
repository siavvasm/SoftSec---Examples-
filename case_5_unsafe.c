#include <stdio.h>

int computeIndex(int x, int y, int z) {
    return x + y + z;
}

int main(void) {
    int arr[100];
    int x, y, z;

    /* ... */
    printf("Enter x, y, z: ");
    scanf("%d %d %d", &x, &y, &z);

    int i = computeIndex(x, y, z);
    /* ... */
    arr[i] = 7;    /* unsafe: may be out of bounds */

    printf("%d\n", arr[0]);
    return 0;
}
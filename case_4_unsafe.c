#include <stdio.h>

int foo(int x, int y, int z) {
    return x + y + z;
}

int computeIndex(int x, int y, int z) {
    return foo(x,y,z);
}

int main(void) {
    int arr[100];
    /* ... */
    int i = computeIndex(40, 50, 11);
    /* ... */
    arr[i] = 7;    /* unsafe: out of bounds */

    printf("%d\n", arr[0]);
    return 0;
}
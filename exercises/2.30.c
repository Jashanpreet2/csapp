#include <stdio.h>
#include <limits.h>

int tadd_ok(int x, int y) {
    return x > 0 && y > 0? x+y > 0 : x < 0 && y < 0? x + y < 0: 1;
}

int main() {
    printf("%d\n", -2-INT_MIN == INT_MAX-1);
    return 0;
}
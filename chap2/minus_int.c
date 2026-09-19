#include <stdio.h>
#include <limits.h>

int main() {
    int x = INT_MIN;
    int y = -x;
    printf("x=%d, y=%d\n", x, y);
    int x1 = INT_MAX;
    int y1 = -x1;
    printf("x1=%d, y1=%d\n", x1, y1);
}
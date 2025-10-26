#include <stdio.h>
#include "math_utils.h"

int main(void) {
    int v = 7;
    int s = square(v);
    printf("square(%d) = %d\n", v, s);
    return 0;
}


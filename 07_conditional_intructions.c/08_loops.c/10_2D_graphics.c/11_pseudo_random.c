#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    // pseudo-random= appera random but are detemined by a
    //                  mathematical formula that uses a seed valueles
    //                  to generate a predictable sequence of number.
    //                  advanced: Mersenne Twister or /dev/random
    srand(time(NULL));

    int min=50;
    int max=100;
    int randomnum1=(rand() % (max-min+1))+min;
    int randomnum2=(rand() % (max-min+1))+min;
    int randomnum3=(rand() % (max-min+1))+min;

    printf("%d %d %d", randomnum1,randomnum2, randomnum3);
    return 0;
}
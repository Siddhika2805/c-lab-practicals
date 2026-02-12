#include <stdio.h>

int main() {
    // continue= skip current cycle of a loop

    for(int i=0; i<10; i++){
        if (i==7){
            continue;     // skip this iteration now
        }
        printf("i is %d\n",i);
    }
    printf("for loop done!\n");
    return 0;
}
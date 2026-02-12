#include <stdio.h>

int main() {
    //break = break out of the loop (STOP)
    for (int i=0; i<10; i++){
        if(i==7){
            break;     //exit the loop now
        }
        printf("i is %d\n",i);
    }
    printf("for loop done!\n");
    return 0;
}
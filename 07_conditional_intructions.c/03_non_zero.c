#include <stdio.h>

int main() {
    if (1){
        printf("this if is executed!\n");
    }
    if (1234){
        printf("this if is executed!\n");
    }
    if (2.2345){
        printf("this if is executed!\n");
    }
    if ('a'){
        printf("this if is executed!\n");
    }
    if (0){
        printf("I am zero - i am not executed\n");
    }

    return 0;
}
#include <stdio.h>
#include <stdbool.h> /* import standard boolean header file*/
int main() {
    bool isOnline= false; //true is 1 , false is 0
    printf("%d\n",isOnline);
    if (isOnline){
        printf("you are online");
    }
    else{
        printf("you are offline");
    }
    return 0;
}

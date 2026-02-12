#include <stdio.h>

int main() {
    int age=55;

    if(age>50){
        printf("you can drive and you are senior citizen\n");
    
    }
    else if(age>18){
        print("you candrive\n");
    }
    else{
        print("you can not drive\n");
    }
    return 0;
}

//if we use only if and else condition, then even if first condition is true, all if statements will run
// but if we use else if , then first if condition is true then other conditions will not be checked